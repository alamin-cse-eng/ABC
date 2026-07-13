#include <stdio.h>
int main()
{
    float principle, rate, time, si; // container p
    printf("Enter principle :");
    scanf("%f",&principle);
    printf("Enter rate :");
    scanf("%f",&rate);
    printf("Enter time :");
    scanf("%f",&time);
    si = (principle * rate * time) / 100;
    printf("Your simple interest is :%f", si);
    return 0;
}