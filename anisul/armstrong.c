#include <stdio.h>
int main()
{
    int num, rem;
    printf("Enter number : ");
    scanf("%d", &num);
    int temp = num;
    int rev = 0;
    while (temp != 0)
    {
        rem = temp % 10;
        rev = rev + rem * rem * rem;
        temp = temp / 10;
    }
    printf("Rverse value = %d\n", rev);
    if (num == rev)
    {
        printf("Armstrong number\n");
    }
    else
    {
        printf("Not armsstrong number\n");
    }

    return 0;
}