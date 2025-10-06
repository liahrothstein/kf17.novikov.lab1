#include <iostream>

#include "../utils/calculate-area.cpp"
#include "../utils/calculate-generatrix-length.cpp"
#include "../utils/calculate-height.cpp"
#include "../utils/calculate-volume.cpp" /*Импорт файлов с вычислительными функциями*/

int main() {
    float height, generatrixLength, volume, R, r, angleDeg, area, angleRad;

    printf("Программа вычисляет объем и площадь боковой поверхности усеченного конуса\nпо заданным радиусам оснований R и r, и ɑ (угол наклона образующей к большему основанию)\n\n");

    printf("Исполнитель: Новиков Д. А.\n");
    printf("Вариант: 14\n");

    printf("\nВведите пожалуйста больший радиус основания: "); /*Ввод и проверка большего радиуса*/
    scanf("%f", &R);
    if (R <= 0) {
        printf("Ошибка: радиус должен быть положительным!\n");
        return 1;
    };
    
    printf("\nВведите пожалуйста меньший радиус основания: "); /*Ввод и проверка меньшего радиуса*/
    scanf("%f", &r);
    if (r <= 0 || r >= R) {
        printf("Ошибка: меньший радиус должен быть положительным и меньше большего радиуса!\n");
        return 1;
    };
    
    printf("\nВведите пожалуйста угол наклона образующей к большему основанию (в градусах): ");/*Ввод и проверка угла*/
    scanf("%f", &angleDeg);
    if (angleDeg <= 0 || angleDeg >= 90) {
        printf("Ошибка: угол должен быть в пределах (0; 90) градусов!\n");
        return 1;
    };
    angleRad = (angleDeg * M_PI) / 180; /*Перевод градусов в радианы*/

    height = calculateHeight(R, r, angleDeg, angleRad);
    volume = calculateVolume(R, r, height);

    generatrixLength = calculateGeneratrixLength(R, r, angleDeg, angleRad);
    area = calculateArea(generatrixLength, r, R);

    printf("Объем равен: %.2f\n", volume);
    printf("Площадь боковой поверхности равна: %.2f\n", area);

    return 0;
}