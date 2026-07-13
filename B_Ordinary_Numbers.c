#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        long long n;
        scanf("%lld", &n);
        long long count = 0;
        for (int i = 1; i <= 9; i++)
        {
            long long num = 0;

            while (1)
            {
                num = num * 10 + i;

                if (num <= n)
                    count++;
                else
                    break;
            }
        }
        printf("%lld\n", count);
    }
    return 0;
}