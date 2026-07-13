#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int a, b, c, n;
        scanf("%d %d %d %d", &a, &b, &c, &n);

        int max;
        if (a > b)
        {
            if (a > c)
                max = a;
            else
                max = c;
        }
        else
        {
            if (b > c)
                max = b;
            else
                max = c;
        }

        int need = (max - a) + (max - b) + (max - c);

        if (need <= n && (n - need) % 3 == 0)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}