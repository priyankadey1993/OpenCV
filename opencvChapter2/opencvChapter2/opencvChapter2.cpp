#include <opencv2/core.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/highgui.hpp>
#include <opencv2/opencv.hpp>
#include <iostream>
using namespace cv;

int main()
{
    Mat img = imread("C:/Users/soura/Pictures/dh.webp");
    namedWindow("First OpenCV Application", WINDOW_AUTOSIZE);
    Mat imgGray, imgBlur, imgCanny, imgDia, imgerod;
    cvtColor(img, imgGray, COLOR_BGR2GRAY);
    // cvtColor(img, imgGray, COLOR_BGR2HLS);
    GaussianBlur(img, imgBlur, Size(7, 7), 5, 0);
    Canny(imgBlur, imgCanny, 25, 75);
    Mat kernel = getStructuringElement(MORPH_RECT, Size(5, 5));
    dilate(imgCanny, imgDia, kernel);
    erode(imgCanny, imgerod, kernel);
    imshow("First OpenCV Application", img);
    imshow("gray OpenCV Application", imgGray);
    imshow("blur OpenCV Application", imgBlur);
    imshow("canny OpenCV Application", imgCanny);
    imshow("dialate OpenCV Application", imgDia);
    imshow("Erode OpenCV Application", imgerod);
    waitKey(0);


    return 0;
}