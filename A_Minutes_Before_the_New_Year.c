#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int h, m;
        scanf("%d %d", &h, &m);

        int extra_hour = 24 - h;
        int extra_min = (extra_hour * 60) - m;

        printf("%d\n", extra_min);
    }

    return 0;
}