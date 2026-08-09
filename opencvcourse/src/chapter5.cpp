#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>

//--------wrap images-----------------------------

cv::Mat warpCard(const cv::Mat& srcImg, cv::Point2f srcPoints[4], float w=250, float h=350) {
	cv::Point2f  dstPoints[4] = { {0.0f,0.0f},{w,0.0f},{0.0f,h},{w,h} };
	cv::Mat matrix = cv::getPerspectiveTransform(srcPoints, dstPoints);
	cv::Mat imgWarp;
	cv::warpPerspective(srcImg, imgWarp, matrix, cv::Point(w, h));
	return imgWarp;
}

int  main() {
	std::string path = "src/Resources/cards.jpg";
	cv::Mat img = cv::imread(path);
	cv::Point2f king[4] = { {528,144}, {771,190},{409,395},{676,456} };
	cv::Point2f queen[4] = { {63,324}, {338,280},{93,634},{403,571} };
	cv::Point2f jack[4] = { {778, 107}, {1019, 86},  {845, 356}, {1115, 330} };
	cv::Point2f nine[4] = { {743, 386}, {1019, 436}, {649, 707}, {967, 779} };


	cv::Mat imKing = warpCard(img, king);
	cv::Mat imQueen = warpCard(img, queen);
	cv::Mat imgJack = warpCard(img, jack);
	cv::Mat imgNine = warpCard(img, nine);
	for (int i = 0; i < 4; i++) {
		cv::circle(img, king[i],10, cv::Scalar(255, 0, 255), 2);
		cv::circle(img, queen[i],10, cv::Scalar(255, 0, 255), 2);
		cv::circle(img, jack[i],10, cv::Scalar(255, 0, 255), 2);
		cv::circle(img, nine[i],10, cv::Scalar(255, 0, 255), 2);
	}
	for (int i = 0; i < 4; i++) {
		cv::line(img, king[i],king[(i+1)%4], cv::Scalar(255, 0, 255), 2);
		cv::line(img, queen[i], queen[(i+1)%4], cv::Scalar(255, 0, 255), 2);
		cv::line(img, jack[i], jack[(i+1)%4], cv::Scalar(255, 0, 255), 2);
		cv::line(img, nine[i], nine[(i+1)%4], cv::Scalar(255, 0, 255), 2);
	}
	imshow("Image", img);
	imshow("King", imKing);
	imshow("Queeen", imQueen);
	cv::imshow("Jack", imgJack);
	cv::imshow("Nine", imgNine);
	
	cv::waitKey(0);
}


