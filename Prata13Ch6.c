#include <stdio.h>
#define size 8
int main()
{
    int index;
    double mass1[size];
    double mass2[size];
    printf("Введите элементы первого массива (всего 8 элементов)\n");
    for (index = 0; index < size; index++)
        scanf("%lf", &mass1[index]);
    printf("Первый и второй массивы (1 и 2 строка соответственно):\n");
    for (index = 0; index < size; index++)
        printf("%-10.3g ", mass1[index]);
    printf("\n");
    mass2[0] = mass1[0];
    printf("%-10.3g ", mass2[0]);
    for (index = 1; index < size; index++)
    {
        mass2[index] = (mass2[index - 1] + mass1[index]);
    }
    for (index = 1; index < size; index++)
    {
    printf("%-10.3g ", mass2[index]);
    }
    return 0;
}