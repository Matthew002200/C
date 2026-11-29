#include <stdio.h>
#define ROWS 7
int main (void)
{
    int row;
    char ch;
    for (row = 0; row < ROWS; row++)
    {
        for (ch = ('G' - row); ch < 'G'; ch++)
            printf("%c", ch);
        printf("\n");
    }
    return 0;
}