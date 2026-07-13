#include <stdio.h>
int main() // Ques: WAP to print sum of all the even digits a given number.
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    int sum = 0;
    int lastdigit = 0;
    while (n != 0) // (n>0)
    {  
        lastdigit = n % 10;
        if (n % 2 == 0){
            sum = sum + lastdigit;
        }
        n = n / 10;
        
    }
    printf("The sum of digits are %d", sum);
    return 0;
}