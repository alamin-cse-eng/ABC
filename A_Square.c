#include <stdio.h>
#include <stdlib.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int a[4][2];
        for (int i = 0; i < 4; i++)
        {
            scanf("%d %d", &a[i][0], &a[i][1]);
        }

        int max1 = a[0][0], min1 = a[0][0];
        int max2 = a[0][1], min2 = a[0][1];

        for (int i = 1; i < 4; i++)
        {
            if (max1 < a[i][0])
                max1 = a[i][0];
            if (a[i][0] < min1)
                min1 = a[i][0];
            if (max2 < a[i][1])
                max2 = a[i][1];
            if (a[i][1] < min2)
                min2 = a[i][1];
        }

        int x1 = abs(max1 - min1);
        int x2 = abs(max2 - min2);

        int area = x1 * x2;
        printf("%d\n", area);
    }
    return 0;
}