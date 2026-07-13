#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        int min = a[0];
        for (int i = 0; i < n; i++)
        {
            if (min > a[i])
            {
                min = a[i];
            }
        }

        int total = 0;
        for (int i = 0; i < n; i++)
        {
            total += (a[i] - min);
        }

        printf("%d\n", total);
    }

    return 0;
}