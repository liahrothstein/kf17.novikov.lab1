#include <math.h> /*Импорт файла с матем. функциями*/

float calculateHeight(float R, float r, float angleDeg) {
    float angleRad = (angleDeg * M_PI) / 180; /*Перевод градусов в радианы*/
    float tangent = tanf(angleRad); /*Вычисление тангенса угла*/
    
    return ((R - r) * tangent); /*Возврат вычислений*/
}