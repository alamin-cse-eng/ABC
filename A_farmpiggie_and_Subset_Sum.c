#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        if (n == 2)
        {
            printf("2 1\n");
        }
        else if (n % 2 == 1)
        {
            printf("-1\n");
        }
        else
        {
            for (int i = 2; i <= n; i++)
                printf("%d ", i);

            printf("1\n");
        }
    }

    return 0;
}