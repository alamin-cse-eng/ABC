#include <stdio.h>
int main()
{
    int n, rem;
    printf("Enter number : ");
    scanf("%d", &n);
    int temp = n;
    int rev = 0;
    while (temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }
    printf("Rverse value = %d", rev);

    return 0;
}