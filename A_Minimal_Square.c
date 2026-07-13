#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a < b)
        {
            a *= 2;
        }
        else
        {
            b *= 2;
        }
        if (a < b)
        {
            int temp = a;
            a = b;
            b = temp;
        }

        printf("%d\n",a*a);
    }
    return 0;
}