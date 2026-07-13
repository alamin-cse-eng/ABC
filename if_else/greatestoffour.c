#include <stdio.h>
int main()
{
    int a, b, c, d;
    printf("Enter 1st number :");
    scanf("%d", &a);
    printf("Enter 2nd number :");
    scanf("%d", &b);
    printf("Enter 3rd number :");
    scanf("%d", &c);
    printf("Enter 4th number :");
    scanf("%d", &d);
    if (a > b && a > c && a > d)
    {
        printf(" a is greatest");
    }
    if (b > a && b > c && b > d)
    {
        printf("b is greatest");
    }
    if (c > a && c > b && c > d)
    {
        printf("c is greatest");
    }
    if (d > a && d > b && d > c)
    {
        printf("d is greatest");
    }

    return 0;
}