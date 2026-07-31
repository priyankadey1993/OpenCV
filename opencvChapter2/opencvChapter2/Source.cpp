#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>
using namespace std;
using namespace cv;
//Basic functions
void main()
{
	string path = "C:/Users/soura/Pictures/dh.webp";
	Mat img = imread(path);
	Mat imgGray, imgBlur, imgCanny, imgDil, imgErode;
	cvtColor(img, imgGray, COLOR_BGR2GRAY);
	GaussianBlur(img, imgBlur, Size(7, 7), 5, 0);
	Canny(imgBlur, imgCanny, 25, 75);//thresholdvalue

	Mat kernel = getStructuringElement(MORPH_RECT, Size(5, 5));

	dilate(imgCanny, imgDil, kernel);
	erode(imgDil, imgErode, kernel);
	imshow("img", img);
	imshow("imggray", imgGray);
	imshow("imgblur", imgBlur);
	imshow("imgcanny", imgCanny);
	imshow("imgdilation", imgDil);
	imshow("imgErode", imgErode);
	waitKey(0);
}