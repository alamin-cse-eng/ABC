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

        int mx = 0, cun = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == 0)
            {
                cun++;
                if (cun > mx)
                {
                    mx = cun;
                }
            }
            else
            {
                cun = 0;
            }
        }
        printf("%d\n", mx);
    }
    return 0;
}