#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        long long a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%lld", &a[i]);
        }

        long long min = a[0], max = a[0];
        for (int i = 1; i < n; i++)
        {
            if (min > a[i])
            {
                min = a[i];
            }
            if (max < a[i])
            {
                max = a[i];
            }
        }

        long long total = max - min;

        printf("%lld\n", total);
    }
    return 0;
}