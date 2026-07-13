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

        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] < a[j])
                {
                    int temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }

        if (n == 2)
        {
            printf("%d %d\n", a[0], a[1]);
            continue;
        }

        int valid = 1;

        for (int i = 0; i < n - 2; i++)
        {
            if (a[i] % a[i + 1] != a[i + 2])
            {
                valid = 0;
                break;
            }
        }

        if (valid)
        {
            printf("%d %d\n", a[0], a[1]);
        }

        else
        {
            printf("-1\n");
        }
    }

    return 0;
}