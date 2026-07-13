#include <stdio.h>
int main()
{
    int n, rem;
    printf("Enter number : ");
    scanf("%d", &n);
    int temp = n;
    int sum = 0;
    while (temp != 0)
    {
        rem = temp % 10;
        sum = sum + rem;
        temp = temp / 10;
    }
    printf("sum of digits = %d", sum);

    return 0;
}