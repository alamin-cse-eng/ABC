#include <stdio.h>
int main()
{
    int n;
    printf("Enter no. of rows :");
    scanf("%d", &n);
    int a = n;
    for (int i = 1; i <= n; i++) // no. of lines / rows -> i
    {
        // for (int j = 1; j <= n+1-i; j++) // if i = 1,j
        for (int j = 1; j <= a; j++) // j -> 1 to a
        {
            printf("* ");
        }
        a--;
        printf("\n");
    }
    return 0;
}