#include <stdio.h>
int main()
{
    int n;
    printf("Enter no. of lines :");
    scanf("%d", &n);
    // 1234321
    // 123 321
    // 12   21
    // 1     1
    // n=4

    int nst = n;
    int nsp = 1;
    for (int i = 1; i <= n; i++)
    {
        int a = 1;
        for (int j = 1; j <= nst; j++)
        {
            printf("%d", a);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
        }
        a--;
        for (int j = 1; j <= nst; j++)
        {
            printf("%d", a);
            a--;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }

    return 0;
}
