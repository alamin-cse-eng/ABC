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

        int total = 0, cun1 = 0, cun2 = 0;
        for (int i = 0; i < n; i++)
        {
            total += a[i];

            if (a[i] == 1)
            {
                cun1++;
            }
            else
            {
                cun2++;
            }
        }

        if (total % 2 != 0)
        {
            printf("NO\n");
        }
        else if (cun1 == 0 && cun2 % 2 != 0)
        {
            printf("NO\n");
        }
        else
        {
            printf("YES\n");
        }
    }
    return 0;
}