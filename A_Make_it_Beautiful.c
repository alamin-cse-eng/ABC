#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int a[51];

        for (int i = 0; i < n; i++)
            scanf("%d", &a[i]);

        if (a[0] == a[n - 1])
        {
            printf("NO\n");
        }
        else
        {
            printf("YES\n");

            printf("%d ", a[n - 1]);
            for (int i = 0; i < n - 1; i++)
                printf("%d ", a[i]);

            printf("\n");
        }
    }

    return 0;
}