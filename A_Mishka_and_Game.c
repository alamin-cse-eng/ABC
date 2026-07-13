#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int a[n][2];
    int mishka = 0, chris = 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &a[i][0], &a[i][1]);
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i][0] > a[i][1])
        {
            mishka++;
        }
        else if (a[i][0] < a[i][1])
        {
            chris++;
        }
    }

    if (mishka > chris)
    {
        printf("Mishka\n");
    }
    else if (mishka < chris)
    {
        printf("Chris\n");
    }
    else
    {
        printf("Friendship is magic!^^\n");
    }

    return 0;
}