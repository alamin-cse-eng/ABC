#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        if (n == 1)
            printf("1\n");
        else if (n == 2)
            printf("-1\n");
        else
        {
            printf("1 2 ");
            long long x = 3;
            for (int i = 1; i <= n - 2; i++)
            {
                printf("%lld ", x);
                x *= 2;
            }
            printf("\n");
        }
    }
    return 0;
}