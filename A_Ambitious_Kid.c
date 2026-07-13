#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    scanf("%d", &n);

    int min = 100000;
    for (int i = 0; i < n; i++)
    {
        int a;
        scanf("%d", &a);

        int b = abs(a);
        if (b < min)
        {
            min = b;
        }
    }
    printf("%d\n", min);
    return 0;
}