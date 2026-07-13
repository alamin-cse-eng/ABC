#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    if (a > b)
    {
        int goal = a - b;
        if (goal <= 2)
        {
            printf("Interesting\n");
        }
        else
        {
            printf("Boring\n");
        }
    }
    else if (a < b)
    {
        int goal = b - a;
        if (goal <= 2)
        {
            printf("Interesting\n");
        }
        else
        {
            printf("Boring\n");
        }
    }
    else
    {
        printf("Interesting\n");
    }

    return 0;
}