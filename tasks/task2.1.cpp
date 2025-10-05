#include <iostream>
#include <math.h> /*Импорт файла с матем. функциями*/

double calculateHeight(double R, double r, double angleDeg) {
    double angleRad = (angleDeg * M_PI) / 180.0; /*Перевод градусов в радианы*/
    double tangent = tan(angleRad); /*Вычисление тангенса угла*/
    
    return ((R - r) * tangent); /*Возврат вычислений*/
};

double calculateVolume(double R, double r, double height) {
    return (((M_PI * height) * (pow(r, 2) + pow(R, 2) + (r * R))) / 3.0);
};

int main() {
    double height, generatrixLength, volume, R, r, angleDeg;

    printf("Программа вычисляет объем усеченного конуса\nпо заданным радиусам оснований R и r, и ɑ (угол наклона образующей к большему основанию)\n\n");

    printf("Исполнитель: Новиков Д. А.\n");
    printf("Вариант: 14\n");

    printf("\nВведите пожалуйста больший радиус основания: \n");
    scanf("%lf", &R);
    printf("\nВведите пожалуйста меньший радиус основания: \n");
    scanf("%lf", &r);
    printf("\nВведите пожалуйста угол наклона образующей к большему основанию (в градусах): \n");
    scanf("%lf", &angleDeg);

    height = calculateHeight(R, r, angleDeg);
    volume = calculateVolume(R, r, height);

    printf("Объем равен: %.2lf", volume);

    return 0;
}