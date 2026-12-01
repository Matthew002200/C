#include <stdio.h>
#define ROWS 6
#define CHARS 6
int main (void)
{
    int row;
    char ch;
    char lets[26] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for (row = 0; row < ROWS; row++)
    {
        for (ch = (lets[5] + row); ch >= lets[0]; ch--)
            printf("%c", ch);
        printf("\n");
    }
    return 0;
}