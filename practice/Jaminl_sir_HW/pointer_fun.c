#include <stdio.h>

void changeValue(int *p)
{
    *p = 100;
}

int main()
{
    int x = 10;

    printf("Before: %d\n", x);

    changeValue(&x);

    printf("After : %d\n", x);

    return 0;
}