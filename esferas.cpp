#include "opencv2/opencv.hpp"
#include <iostream>
using namespace cv;
using namespace std;

int main()
{
    // Cargar imagen
    String Path = "/home/tarnished/Documents/Vision_Compu/Taller2_Corte1/imagenBGR.png";
    Mat img = imread(Path, IMREAD_COLOR);
    if (img.empty())
    {
        cerr << "Error: no se pudo cargar la imagen" << endl;
        return -1;
    }
    namedWindow("Original Image", WINDOW_NORMAL);
    imshow("Original Image", img);
    // Separar canales
    Mat rgbchannel[3];
    split(img, rgbchannel);

    // Crear imágenes en color
    Mat blue = Mat::zeros(img.size(), img.type());
    Mat green = Mat::zeros(img.size(), img.type());
    Mat red = Mat::zeros(img.size(), img.type());

    // Insertar cada canal en su lugar correspondiente
    vector<Mat> channels;

    // Azul
    channels = {rgbchannel[0], Mat::zeros(img.size(), CV_8UC1), Mat::zeros(img.size(), CV_8UC1)};
    merge(channels, blue);

    // Verde
    channels = {Mat::zeros(img.size(), CV_8UC1), rgbchannel[1], Mat::zeros(img.size(), CV_8UC1)};
    merge(channels, green);

    // Rojo
    channels = {Mat::zeros(img.size(), CV_8UC1), Mat::zeros(img.size(), CV_8UC1), rgbchannel[2]};
    merge(channels, red);

    namedWindow("Canal Azul", WINDOW_NORMAL);
    namedWindow("Canal Verde", WINDOW_NORMAL);
    namedWindow("Canal Rojo", WINDOW_NORMAL);

    // Mostrar resultados

    imshow("Canal Azul", blue);
    imshow("Canal Verde", green);
    imshow("Canal Rojo", red);

    waitKey(0);
    return 0;
}
