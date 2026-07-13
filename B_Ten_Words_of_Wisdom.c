#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int a[n][2];
        for (int i = 0; i < n; i++)
        {
            scanf("%d %d", &a[i][0], &a[i][1]);
        }
        int ans = 0, maxquality = -1;
        for (int i = 0; i < n; i++)
        {
            if (a[i][0] <= 10 && a[i][1] > maxquality)
            {
                maxquality = a[i][1];
                ans = i + 1;
            }
        }

        printf("%d\n", ans);
    }
    return 0;
}