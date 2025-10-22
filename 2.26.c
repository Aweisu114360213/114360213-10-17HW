#include <stdio.h>

int main(void) 
{
    int x, y;

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    if (y != 0 && x % y == 0)
        printf("%d is a multiple of %d\n", x, y);
    else
        printf("%d is not a multiple of %d\n", x, y);

    return 0;
}