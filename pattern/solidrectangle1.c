#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of rows:");
    scanf("%d", &n);
    int m;
    printf("Enter number of columns:");
    scanf("%d", &m);
    // *********....upto n num of stars
    for (int i = 1; i <= n; i++) // outer loop -> num of lines
    {
        for (int i = 1; i <= m; i++) // inner loop -> num of stars in each line
        {
            printf("*");
        }
        printf("\n"); // every line enter
    }
    return 0;
}