#include <math.h> /*Импорт файла с матем. функциями*/

float calculateVolume(float R, float r, float height) {
    return (((M_PI * height) * (pow(r, 2) + pow(R, 2) + (r * R))) / 3);
}