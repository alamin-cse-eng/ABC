#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    int count = 0;
    for (int i = 2; i < num; i++)
    {
        if (num % 2 == 0)
        {
            count++;
            break;
        }
    }
    if (count == 0)
    {
        printf("prime number\n");
    }
    else
    {
        printf("Not prime number\n");
    }
    return 0;
}