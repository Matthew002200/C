#include <stdio.h>
int main (void)
{
    double a, b, c;

    while(1)
    {
        printf("Введите два числа: \n");
        printf("Первое число: \n");
        if (scanf("%lf", &a) != 1)
            break;
        printf("Второе число: \n");
        if (scanf("%lf", &b) != 1)
            break;
        c = (a - b)/(a * b);
        printf("%.3f \n", c);
    }
    return 0;
}