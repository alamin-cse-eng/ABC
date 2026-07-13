#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n, a, b;
        scanf("%d %d %d", &n, &a, &b);

        int ans;
        if (b >= 2 * a)
        {
            ans = n * a;
        }
        else
        {
            if (n % 2 == 0)
            {
                ans = (n / 2) * b;
            }
            else
            {
                ans = (n / 2) * b + a;
            }
        }
        printf("%d\n", ans);
    }
}