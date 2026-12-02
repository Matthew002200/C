#include <stdio.h>
int main (void)
{
    double a, b;
    while (1)
    {
        printf("Enter two fractional numbers\n");
        printf("First number:\n");
        if (scanf("%lf", &a) != 1)
            break;
        printf("Second number:\n");
        if (scanf("%lf", &b) != 1)
            break;
        double c;
        c = (a - b) / (a * b);
        printf("result = %.3lf \n", c);
    }    
}
