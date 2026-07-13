#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int x, y, n;
        scanf("%d %d %d", &x, &y, &n);

        int something = (n - y) / x;

        int rem = y + x * something;
        printf("%d\n", rem);
    }
    return 0;
}