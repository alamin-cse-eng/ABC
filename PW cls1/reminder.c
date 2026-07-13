#include <stdio.h>
int main()
{
    int a, b; // a>b
    printf("Enter Dividend : ");
    scanf("%d", &a);
    printf("Enter Divisor : ");
    scanf("%d", &b);
    int q = a / b;
    int r = a - (b * q); // Divisor * Quotient + Reminder = Dividend
    printf("The Reminder when %d is Divided by %d is : %d",a, b,r);
}