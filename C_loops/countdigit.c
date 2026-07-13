#include <stdio.h>
int main()  //Ques: WAP to count of a given number.
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    int count = 0; 
    while (n != 0) //(n>0)
    {
        n = n / 10;
        count++;
    }
    printf("The no of digits are %d", count);
    return 0;
}