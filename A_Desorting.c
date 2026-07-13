#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        int a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        int is_sorted = 1;
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] > a[i + 1])
            {
                is_sorted = 0;
                break;
            }
        }
        
        if(!is_sorted){
            printf("0\n");
            continue;
        }

        int min = a[1] - a[0];
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i + 1] - a[i] < min)
            {
                min = a[i + 1] - a[i];
            }
        }

        printf("%d\n", min / 2 + 1);
    }

    return 0;
}