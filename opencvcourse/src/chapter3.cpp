#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>


//==================Resize and crop image===============================//


int main() {
	std::string path = "src/Resources/test.png";
	cv::Mat img = cv::imread(path);

	cv::Mat resizedImg,imgCrop;
	
	cv::Rect roi(200, 60, 300, 325);
	
	std::cout << img.size() << std::endl;
	
	cv::resize(img, resizedImg, cv::Size(),0.34,0.45);
	
	std::cout << resizedImg.size() << std::endl;
	
	imgCrop = img(roi);
	
	cv::imshow("img", img);
	cv::imshow("Resized Image", resizedImg);
	cv::imshow("Cropped Image", imgCrop);
	
	cv::waitKey(0);
	return 0;
}
//[768 x 559]