#include <stdio.h>
// double result;
double func (double a, double b);
double func (double a, double b)
{
    double c;
    c = (a - b)/(a * b);
    return c;
}
int main (void)
{
    double d, t, result;
    while(1)
    {
        printf("Введите два числа: \n");
        printf("Первое число: \n");
        if (scanf("%lf", &d) != 1)
            break;
        printf("Второе число: \n");
        if (scanf("%lf", &t) != 1)
            break;
        result = func(d, t);
        printf("%.3f \n", result);
    }
    return 0;
}