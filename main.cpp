// C++ program to demonstrate the
// opening morphological transformation
#include <iostream>
#include <opencv2/core/core.hpp>

// Library include for drawing shapes
#include <opencv2/highgui/highgui.hpp>
#include <opencv2/imgproc.hpp>
using namespace cv;
using namespace std;

// Function to demonstrate the
// DILTATACION morphological operator
int openingMorphological()
{
    // Reading the Image
    Mat image = imread(
        "/home/tarnished/Documents/Vision_Compu/Taller2_Corte1/tutor.png",
        IMREAD_GRAYSCALE);

    // Check if the image is
    // created successfully or not
    if (!image.data)
    {
        cout << "Could not open or"
             << " find the image\n";

        return 0;
    }

    // Create a structuring element
    int morph_size = 2;
    Mat element = getStructuringElement(
        MORPH_RECT,
        Size(2 * morph_size + 1,
             2 * morph_size + 1),
        Point(morph_size,
              morph_size));
    Mat output;

    // Opening
    morphologyEx(image, output,
                 MORPH_DILATE, element,
                 Point(-1, -1), 2);

    // Display the image
    imshow("source", image);
    imshow("Opening", output);
    waitKey();

    return 0;
}

// Function to demonstrate the
// opening morphological operator
int eroMorphological()
{
    // Reading the Image
    Mat image = imread(
        "/home/tarnished/Documents/Vision_Compu/Taller2_Corte1/tutor.png",
        IMREAD_GRAYSCALE);

    // Check if the image is
    // created successfully or not
    if (!image.data)
    {
        cout << "Could not open or"
             << " find the image\n";

        return 0;
    }

    // Create a structuring element
    int morph_size = 2;
    Mat element = getStructuringElement(
        MORPH_RECT,
        Size(2 * morph_size + 1,
             2 * morph_size + 1),
        Point(morph_size,
              morph_size));
    Mat output;

    // Opening
    morphologyEx(image, output,
                 MORPH_ERODE, element,
                 Point(-1, -1), 2);

    // Display the image
    imshow("source", image);
    imshow("Opening", output);
    waitKey();

    return 0;
}

int OpenMorphological()
{
    // Reading the Image
    Mat image = imread(
        "/home/tarnished/Documents/Vision_Compu/Taller2_Corte1/ave2.png",
        IMREAD_GRAYSCALE);

    // Check if the image is
    // created successfully or not
    if (!image.data)
    {
        cout << "Could not open or"
             << " find the image\n";

        return 0;
    }

    // Create a structuring element
    int morph_size = 2;
    Mat element = getStructuringElement(
        MORPH_RECT,
        Size(2 * morph_size + 1,
             2 * morph_size + 1),
        Point(morph_size,
              morph_size));
    Mat output;

    // Opening
    morphologyEx(image, output,
                 MORPH_OPEN, element,
                 Point(-1, -1), 2);

    // Display the image
    imshow("source", image);
    imshow("Opening", output);
    waitKey();

    return 0;
}

int ClosingMorphological()
{
    // Reading the Image
    Mat image = imread(
        "/home/tarnished/Documents/Vision_Compu/Taller2_Corte1/ave.jpg",
        IMREAD_GRAYSCALE);

    // Check if the image is
    // created successfully or not
    if (!image.data)
    {
        cout << "Could not open or"
             << " find the image\n";

        return 0;
    }

    // Create a structuring element
    int morph_size = 2;
    Mat element = getStructuringElement(
        MORPH_RECT,
        Size(2 * morph_size + 1,
             2 * morph_size + 1),
        Point(morph_size,
              morph_size));
    Mat output;

    // Opening
    morphologyEx(image, output,
                 MORPH_CLOSE, element,
                 Point(-1, -1), 2);

    // Display the image
    imshow("source", image);
    imshow("Opening", output);
    waitKey();

    return 0;
}
// Driver Code
int main()
{

    openingMorphological();
    eroMorphological();
    OpenMorphological();
    ClosingMorphological();
    return 0;
}