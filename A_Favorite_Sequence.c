#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);
        int b[301];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &b[i]);
        }
        int mid = (n + 1) / 2;
        for (int i = 0; i < mid; i++)
        {
            printf("%d ", b[i]);

            if (mid + i < n)
            {
                printf("%d ", b[n - 1 - i]);
            }
        }
        printf("\n");
    }
    return 0;
}