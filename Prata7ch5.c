#include <stdio.h>
int main (void)
{
    double a, b;
    printf("Enter two fractional numbers\n");
    while (scanf("%lf", &a)==1 && scanf("%lf", &b)==1)
    {
        printf("First number:\n");
        printf("Second number:\n");
        double c;
        c = (a - b) / (a * b);
        printf("result = %.3lf", c);
    }    
}