#include <stdio.h>
int main()
{
    int num, rem;
    printf("Enter number : ");
    scanf("%d", &num);
    int temp = num;
    int sum = 0;
    int fact;
    while (temp != 0)
    {
        rem = temp % 10;
        fact = 1;
        for(int i=1;i<=rem;i++){
            fact = fact * i;
        }
        sum = sum + fact;
        temp = temp / 10;
    }
    printf("The number = %d\n",sum);
    if (num == sum)
    {
        printf("Strong number\n");
    }
    else
    {
        printf("Not strong number\n");
    }

    return 0;
}