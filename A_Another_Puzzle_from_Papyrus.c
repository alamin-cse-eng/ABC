#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n, c;
        scanf("%d %d", &n, &c);

        int a[n], b[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &b[i]);
        }
        int sum1 = 0;
        int ok1 = 1;
        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
            ok1=0;
            break;
            }
            else{
                sum1 += (a[i]-b[i]);
            }
        }
        if(ok1){
            printf("%d\n", sum1);
            continue;
        }

        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < n - 1 - i; j++)
            {
                if (a[j] > a[j + 1])
                {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
                if (b[j] > b[j + 1])
                {
                    int temp = b[j];
                    b[j] = b[j + 1];
                    b[j + 1] = temp;
                }
            }
        }
        int ok = 1;
        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
                ok = 0;
                break;
            }
        }

        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += (a[i] - b[i]);
        }
        if (!ok)
        {
            printf("-1\n");
        }
        else
        {
            printf("%d\n", sum + c);
        }
    }
    return 0;
}