#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int a;
    if (n % 2 == 0)
    {
        a = n / 2;
        printf("%d\n", a);

        for (int i = 0; i < a; i++)
        {
            printf("2 ");
        }
    }
    else
    {
        a = (n - 3) / 2 + 1;
        
        printf("%d\n", a);
        for (int i = 0; i <(n-3)/2 ; i++)
        {
            printf("2 ");
        }
        printf("3");
    }

    return 0;
}