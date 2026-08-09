#include <opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>
using namespace cv;
//image video and webcam


//image
//int main() {
//	std::string path = "src/Resources/test.png";
//	Mat img = imread(path);
//	imshow("Image", img);
//	waitKey(0);
//	return 0;
//}
//video
	//int main() {
	//		std::string path = "src/Resources/test_video.mp4";
	//		VideoCapture cap(path);
	//		Mat img;
	//		while (true) {
	//
	//			cap.read(img);
	//			imshow("Image", img);
	//			waitKey(20);
	//		}
	//		return 0;
	//	}

//webcam
int main() {
		VideoCapture cap(0); // Use default camera
		Mat img;
		if (!cap.isOpened()) {
			std::cerr << "Error: Could not open camera." << std::endl;
			return -1;
		}

		while (true) {
			cap.read(img);
			if (img.empty())break;
//			imshow("Image", img);
			flip(img, img, 1); // Flip the image horizontally
			imshow("Image", img);
			
			if(waitKey(20)==27)break;
		}
		return 0;
	}
