#include <math.h> /*Импорт файла с матем. функциями*/

float calculateHeight(float R, float r, float angleDeg, float angleRad) {
    return ((R - r) * tanf(angleRad)); /*Возврат вычислений*/
}