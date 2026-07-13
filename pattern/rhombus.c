#include <stdio.h>
int main()
{
    int n, m;
    printf("Enter number a rows  :");
    scanf("%d", &n);
    printf("Enter number a columns :");
    scanf("%d", &m);
    // print rhombus pattern
    for (int i = 1; i <= n; i++)
    { // print leading spaces
        for (int j = 1; j <= i; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= m; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}