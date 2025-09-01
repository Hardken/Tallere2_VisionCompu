#include <opencv2/opencv.hpp>
using namespace cv;
using namespace std;

int main()
{
    // Cargar imagen
    Mat img = imread("mes.jpg");
    if (img.empty())
    {
        cout << "No se pudo cargar la imagen" << endl;
        return -1;
    }

    // Convertir a HSV
    Mat hsv;
    cvtColor(img, hsv, COLOR_BGR2HSV);

    // Convertir original a gris
    Mat gray, imgGrayBGR;
    cvtColor(img, gray, COLOR_BGR2GRAY);
    cvtColor(gray, imgGrayBGR, COLOR_GRAY2BGR);

    // Imágenes resultado
    Mat redResult = imgGrayBGR.clone();
    Mat greenResult = imgGrayBGR.clone();
    Mat blueResult = imgGrayBGR.clone();

    int r = 120; // cada 120° un color (tres esferas)

    // Recorrer cada píxel
    for (int y = 0; y < hsv.rows; y++)
    {
        for (int x = 0; x < hsv.cols; x++)
        {
            Vec3b pixelHSV = hsv.at<Vec3b>(y, x);
            int h = pixelHSV[0]; // hue en [0,179] en OpenCV

            // aplicar la fórmula (usamos 180 en lugar de 360 porque OpenCV lo divide por 2)
            int h1 = (h - r / 2 + 360) % 360;

            Vec3b pixelBGR = img.at<Vec3b>(y, x);

            // Clasificar según el rango
            if (h1 < r)
            {
                // Rojo
                redResult.at<Vec3b>(y, x) = pixelBGR;
            }
            else if (h1 < 2 * r)
            {
                // Verde
                greenResult.at<Vec3b>(y, x) = pixelBGR;
            }
            else
            {
                // Azul
                blueResult.at<Vec3b>(y, x) = pixelBGR;
            }
        }
    }

    // Mostrar resultados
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
