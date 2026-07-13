#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int A = a + (c + 1) / 2;
        int B = b + (c / 2);

        if (A > B)
        {
            printf("First\n");
        }
        else if (A < B)
        {
            printf("Second\n");
        }
        else
        {
            printf("Second\n");
        }
    }
    return 0;
}