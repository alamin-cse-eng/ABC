#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    int a[t];
    for (int i = 0; i < t; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < t - 1; i++)
    {
        for (int j = i + 1; j < t; j++)
        {
            if (a[i] < a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    int A = 0, B = 0;
    for (int i = 0; i < t; i++)
    {
        if (i % 2 == 0)
        {
            A += a[i];
        }
        else
        {
            B += a[i];
        }
    }

    printf("%d %d\n", A, B);

    return 0;
}