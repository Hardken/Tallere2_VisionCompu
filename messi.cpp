#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

int main()
{
    // Cargar imagen
    Mat img = imread("/home/tarnished/Documents/Vision_Compu/Taller2_Corte1/mes.jpg");
    if (img.empty())
    {
        cout << "No se pudo cargar la imagen" << endl;
        return -1;
    }

    // Convertir a HSV
    Mat hsv;
    cvtColor(img, hsv, COLOR_BGR2HSV);

    // Máscaras para cada color
    Mat maskRed1, maskRed2, maskRed, maskGreen, maskBlue;

    // Rojo (dos rangos en HSV)
    inRange(hsv, Scalar(0, 120, 70), Scalar(10, 255, 255), maskRed1);
    inRange(hsv, Scalar(170, 120, 70), Scalar(180, 255, 255), maskRed2);
    maskRed = maskRed1 | maskRed2;

    // Verde
    inRange(hsv, Scalar(35, 100, 100), Scalar(85, 255, 255), maskGreen);

    // Azul
    inRange(hsv, Scalar(100, 150, 0), Scalar(140, 255, 255), maskBlue);

    // Convertir original a gris
    Mat gray, imgGrayBGR;
    cvtColor(img, gray, COLOR_BGR2GRAY);
    cvtColor(gray, imgGrayBGR, COLOR_GRAY2BGR);

    // Crear imágenes resaltando cada color
    Mat redResult, greenResult, blueResult;

    // Rojo: mezcla entre gris y original según la máscara
    redResult = imgGrayBGR.clone();
    img.copyTo(redResult, maskRed);

    // Verde
    greenResult = imgGrayBGR.clone();
    img.copyTo(greenResult, maskGreen);

    // Azul
    blueResult = imgGrayBGR.clone();
    img.copyTo(blueResult, maskBlue);

    // Mostrar resultados
    namedWindow("Original", WINDOW_NORMAL);
    imshow("Original", img);

    namedWindow("Azul resaltado", WINDOW_NORMAL);
    namedWindow("Verde resaltado", WINDOW_NORMAL);
    namedWindow("Rojo resaltado", WINDOW_NORMAL);

    imshow("Rojo resaltado", redResult);
    imshow("Verde resaltado", greenResult);
    imshow("Azul resaltado", blueResult);

    waitKey(0);
    return 0;
}
