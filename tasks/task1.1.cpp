#include <iostream>

#include "../consts/pi.cpp"

int main() {
    int num = 1024;
    
    setlocale(LC_ALL, "Rus");

    puts("Программа работает !\n");
    puts("Лабораторная работа КФ-ВП-01\nПрограммирование алгоритмов линейной структуры на языке Си\nСоздание консольных приложений с применением компилятора Dev-Cpp\n");
    puts("Исполнитель Новиков Д. А.\n");
    puts("Группа КФ-17\n");
    puts("Вариант №14\n");

    printf(" \n    Value pi=%7.5f \n %d - is 2^10 ", PI, num);

    return 0;
}