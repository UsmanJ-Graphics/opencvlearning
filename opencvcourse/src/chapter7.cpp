#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>
#include<vector>

void GetContours(cv::Mat Dilimg, cv::Mat img) {

	std::vector<std::vector<cv::Point>> contours;
	std::vector<cv::Vec4i> hierarchy;
	

	cv::findContours(Dilimg, contours, hierarchy, cv::RETR_EXTERNAL, cv::CHAIN_APPROX_SIMPLE);
	//cv::drawContours(img, contours, -1, cv::Scalar(255, 0, 255), 2);

	std::vector<std::vector<cv::Point>> conPoly(contours.size());
	std::vector<cv::Rect> boundRect(contours.size());

	for (int i = 0; i < contours.size(); i++) {
		auto area = cv::contourArea(contours[i]);
		std::cout << area << std::endl;
		std::string ObjectType;
		if (area > 1000) {
			auto peri = cv::arcLength(contours[i], true);
			cv::approxPolyDP(contours[i], conPoly[i], 0.02 * peri, true);
			//cv::drawContours(img, conPoly, i, cv::Scalar(255, 0, 255), 2);
			std::cout << conPoly[i].size() << std::endl;
			boundRect[i] = cv::boundingRect(conPoly[i]);
			//cv::rectangle(img, boundRect[i].tl(), boundRect[i].br(), cv::Scalar(0, 255, 0), 5);

			int objCor = (int)conPoly[i].size();

			if (objCor == 3) {
				ObjectType = "Triangle";
			}
			else if (objCor == 4) { 
				float aspRatio = (float)boundRect[i].width / (float)boundRect[i].height;
				if(aspRatio>0.95 && aspRatio<1.05)
				{
					ObjectType = "Square";
				}
				else
				{
					ObjectType = "Rectangle";
				}
			}
			if (objCor > 4) { ObjectType = "Circle"; }
			
			cv::drawContours(img, conPoly, i, cv::Scalar(255, 0, 255), 2);
			//cv::rectangle(img, boundRect[i].tl(), boundRect[i].br(), cv::Scalar(0, 255, 0), 5);

			cv::putText(img, ObjectType, { boundRect[i].x,boundRect[i].y - 5 },
			cv::FONT_HERSHEY_PLAIN, 1, cv::Scalar(0, 69, 255), 1);
			
		}
	}
}


int main()
{
	std::string path = "src/Resources/shapes.png";
	cv::Mat img = cv::imread(path);
	
	//Preprocessing
	cv::Mat imgGray, imgBlur, imgCanny,Dilate;
	cv::cvtColor(img, imgGray,cv::COLOR_BGR2GRAY);
	cv::GaussianBlur(imgGray, imgBlur,cv::Size(3, 3), 3, 0);
	cv::Canny(imgBlur, imgCanny, 25, 75);
	
	cv::Mat kernel = cv::getStructuringElement(cv::MORPH_RECT, cv::Size(3, 3));
	dilate(imgCanny, Dilate, kernel);
	GetContours(Dilate, img);

	cv::imshow("Image", img);
	//cv::imshow("GrayImg", imgGray);
	//cv::imshow("BlurImg", imgBlur);
	//cv::imshow("CannyImg", imgCanny);
	//cv::imshow("DilateImg", Dilate);
	cv::waitKey(0);
	return 0;
}