#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);
        int temp = n;

        int b = n / 4;
        int c = n / 2;
        printf("%d\n", c - b);
    }
    return 0;
}