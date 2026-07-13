#include <stdio.h>
int main()
{
    // int n;
    // printf("Enter a number :");
    // scanf("%d", &n);
    // 100 50 25....
    int a = 100;
    for (int i = 1; i<=a; i++)
    {
        printf("%d ", a);
        a = a / 2;
    }
    return 0;
}