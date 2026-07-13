#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        long long x;
        scanf("%lld", &x);

        // Keep multiplying by 10 until the last digit becomes 0
        // then add 1.
        // This guarantees both y and x*y remain good.

        long long y = 1;

        while ((x * y) % 10 != 0)
        {
            y *= 10;
        }

        y++;

        printf("%lld\n", y);
    }

    return 0;
}