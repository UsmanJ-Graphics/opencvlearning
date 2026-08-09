#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>

int main() {
	//defining the path of the source
	std::string path = "src/Resources/test.png";
	
	//reading image or create Mat img matrix object and store the image in it
	cv::Mat img = cv::imread(path);

	cv::Mat imgGray, imgBlur, imgCanny, imgDilated, imgEroded
		;
	

	
	
	//------------BASIC FUNCTIONS----------------





	/*
	The Mathematical Formula:Human eyes are more sensitive to certain colors than others
	(we see green best, blue least). Therefore, OpenCV doesn't 
	just average the values ($(\text{R} + \text{G} + \text{B}) / 3$). Instead, 
	it uses a weighted formula to calculate 
	human-perceived luminance ($Y$):$$Y = 0.299 \cdot R + 0.587 \cdot G + 0.114 \cdot B$$
	
	
	(Note: Because OpenCV stores data in BGR order,
	it actually computes $0.114 \cdot B + 0.587 \cdot G + 0.299 \cdot R$).
	
	
	It reads 3 bytes from the BGR image (e.g., Blue = 100, Green = 150, Red = 200).
	It applies the weighted
	formula: $(0.114 \times 100) + (0.587 \times 150) + (0.299 \times 200) \approx 160$.
	It writes that single byte (160) into the corresponding pixel
	location in the imgGray memory buffer.
	*/
	cv::cvtColor(img, imgGray,cv::COLOR_BGR2GRAY);
	cv::GaussianBlur(img, imgBlur, cv::Size(3, 3), 3, 0);

	//edge detection 
	// most common canny edge detection algorithm 
	// (preceded by a Gaussian blur to reduce noise)
	

	cv::Canny(imgBlur, imgCanny, 25,75);

	//thickness of edge by dilating the edges
	cv::Mat kernel = cv::getStructuringElement(cv::MORPH_RECT, cv::Size(5, 5));
	cv::dilate(imgCanny, imgDilated, kernel);
	cv::erode(imgDilated, imgEroded, kernel);
	//Creating a window to display the image
//	cv::imshow("Image", img);
	//cv::imshow("Image Gray", imgGray);
	//cv::imshow("Image Blur", imgBlur);
	cv::imshow("Image Canny", imgCanny);
	cv::imshow("Image Dilated", imgDilated);
	cv::imshow("Image Eroded", imgEroded);
	cv::waitKey(0);
	return 0;
}