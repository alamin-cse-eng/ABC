#include <stdio.h>
int main() // Ques: WAP to print reverse of a given number.
{
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    int reverse = 0;
    int original = n;
    while (n > 0)
    {
        reverse = reverse * 10;
        reverse = reverse + (n % 10);
        n = n / 10;
    }
     int sum = original + reverse;
     printf("Original number: %d\n", original);
     printf("Reverse number: %d\n", reverse);
     printf("Sum: %d\n", sum);
     return 0;
}