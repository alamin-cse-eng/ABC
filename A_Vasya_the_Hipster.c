#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    int min = 0;

    if (a < b)
    {
        min = a;
    }
    else
    {
        min = b;
    }

    int t = abs(a - b) / 2;

    printf("%d %d\n", min, t);

    return 0;
}