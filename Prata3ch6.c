#include <stdio.h>
int main (void)
{
    int row;
    char ch;
    char lets[26] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for (row = 5; row >= 0; row--)
    {
        for (ch = lets[5]; ch >= (lets[0] + row); ch--)
            printf("%c", ch);
        printf("\n");
    }
    return 0;
}