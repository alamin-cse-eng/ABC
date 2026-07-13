#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int x, y;
        scanf("%d %d", &x, &y);
        int temp = x;
        int sum = 0;

        for (int i = 0; i < x - y; i++)
        {
            sum += (temp + 9) / 10;
            temp--;
        }
        printf("%d\n", sum);
    }
    return 0;
}