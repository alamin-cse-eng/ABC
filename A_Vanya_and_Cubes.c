#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int sum = 0, total = 0, cun = 0;

    for (int i = 1; i <= n; i++)
    {
        sum = i * (i + 1) / 2;
        total += sum;

        if (total <= n)
        {
            cun++;
        }
        else
        {
            break;
        }
    }

    printf("%d\n", cun);
    return 0;
}