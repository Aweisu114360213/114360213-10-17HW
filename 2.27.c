#include <stdio.h>
int a, b, c, d;
int main(void) 
{
    for (a = 0; a < 5; a++) 
    {
        for (b = (4 - a); b > 0; b--)
            printf(" ");
        for (c = (2 * a + 1); c > 0; c--)
            printf("*");
        for (d = (4 - a); d > 0; d--)
            printf(" ");
        printf("\n");
    }
    return 0;
}