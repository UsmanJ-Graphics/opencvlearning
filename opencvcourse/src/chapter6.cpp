#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>


int hmin = 0, smin = 0, vmin = 0;
int hmax = 179, smax = 255, vmax = 255;

int main()
{

	std::string path = "src/Resources/shapes.png";
	cv::Mat img = cv::imread(path);
	cv::Mat Hsv, mask;
	cv::cvtColor(img, Hsv, cv::COLOR_BGR2HSV);


	cv::namedWindow("Trackbars", (640, 200));

	cv::createTrackbar("Hue Min", "Trackbars", &hmin, 179);
	cv::createTrackbar("Hue Max", "Trackbars", &hmax, 179);
	cv::createTrackbar("Sat Min", "Trackbars", &smin, 255);
	cv::createTrackbar("Sat Max", "Trackbars", &smax, 255);
	cv::createTrackbar("Val Min", "Trackbars", &vmin, 255);
	cv::createTrackbar("Val Max", "Trackbars", &vmax, 255);

	while (true) {
		cv::Scalar lower(hmin, smin, vmin);
		cv::Scalar upper(hmax, smax, vmax);

		cv::inRange(Hsv, lower, upper, mask);
		cv::imshow("White img", img);
		cv::imshow("HSV img", Hsv);
		cv::imshow("mask img ", mask);
		cv::waitKey(1);

	}
}