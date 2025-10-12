#include <math.h> /*Импорт файла с матем. функциями*/

float calculateGeneratrixLength(float R, float r, float angleDeg, float angleRad) {
    return ((R -r) / cosf(angleRad)); /*Возврат вычислений*/
}