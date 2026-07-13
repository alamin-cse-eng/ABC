#include <stdio.h>
int main()
{            //Ques: printf the factorial of a given number'n' .
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    // 5!=1*2*3*4*5
    int product = 1;
    for (int i = 1; i <= n; i++)
    {
        product = product * i;
        printf("The factorial of %d is : %d\n",i, product);
    }
 
    return 0;
}