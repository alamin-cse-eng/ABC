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
        rev = rev * 10 + rem;
        temp = temp / 10;
    }
    printf("Rverse value = %d\n", rev);
    if (num == rev)
    {
        printf("palindrome number\n");
    }
    else
    {
        printf("Not palindrome number\n");
    }

    return 0;
}