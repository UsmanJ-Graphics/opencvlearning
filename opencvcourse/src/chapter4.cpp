#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>



//==================Draw Shapes and Text===============================//

int main() {
	
	
	cv::Mat img(600, 600, CV_8UC3, cv::Scalar(255, 255, 255));

	cv::circle(img, cv::Point(300, 256), 155, cv::Scalar(0, 0, 255),cv::FILLED);
	cv::rectangle(img, cv::Point(210, 256), cv::Point(382, 286), cv::Scalar(255,255, 255), cv::FILLED);
	//cv::line(img, cv::Point(131, 227), cv::Point(381, 285), cv::Scalar(0, 0, 0), 1);
	//cv::line(img, cv::Point(131, 285), cv::Point(381, 227), cv::Scalar(0, 0, 0), 1);
	cv::putText(img, "DO NOT", cv::Point(170, 460), cv::FONT_HERSHEY_DUPLEX, 2, cv::Scalar(0, 0, 0), 5);
	cv::putText(img, "DISTURB", cv::Point(165, 512), cv::FONT_HERSHEY_DUPLEX, 2, cv::Scalar(0, 0, 0), 5);

	cv::imshow("White Image", img);
	
	
	cv::waitKey(0);
	return 0;
}