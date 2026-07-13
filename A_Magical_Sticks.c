#include <stdio.h>
#include <math.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int x = (int)ceil((double)n / 2);
        printf("%d\n", x);
    }
    return 0;
}