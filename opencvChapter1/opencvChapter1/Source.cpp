#include<opencv2/imgcodecs.hpp>
#include<opencv2/highgui.hpp>
#include<opencv2/imgproc.hpp>
#include<iostream>
using namespace std;
using namespace cv;
#if 0
//importing images
void main()
{
	string path = "C:/Users/soura/Pictures/dh.webp";
	Mat img = imread(path);
	imshow("image", img);
	waitKey(0);
}
#endif
//importing Video
/*
void main()
{
	string path = "C:/Users/soura/Videos/Screen Recordings/veriangna.mp4";
	VideoCapture cap(path);
	Mat img;
	while (true) {


		cap.read(img);
		
		// 2. Break loop when video ends or frame fails to load
		if (img.empty()) {
			cout << "End of video or failed to read frame." << endl;
			break;
		}
		
		imshow("image", img);
		if (waitKey(25) > 0)
		{
			break;
		}
		
	}
}
*/
//importing webcam
/*void main()
{
	VideoCapture cap(0);
	Mat img;
	while (true) {


		cap.read(img);

		// 2. Break loop when video ends or frame fails to load
		if (img.empty()) {
			cout << "End of video or failed to read frame." << endl;
			break;
		}

		imshow("image", img);
		waitKey(20);

	}
}*/
