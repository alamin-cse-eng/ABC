#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char a,b,c;
        scanf(" %c%c%c", &a, &c, &b);

        printf("%d\n",(a-'0')+(b-'0'));
    }

    return 0;
}