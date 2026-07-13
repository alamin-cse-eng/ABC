#include <stdio.h>
int main()
{
    int n;
    int sum = 0;
    printf("Enter number : ");
    scanf("%d",&n);
    for (int i = 1; i <= n; i = i + 1)
    {
        sum = sum + i;
    }
    printf("sum of the value : %d", sum);
    return 0;
}