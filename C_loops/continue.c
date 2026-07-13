#include <stdio.h>
int main()  // Ques : WAP to print odd number 1 to 100.
{
    for (int i = 1; i <= 100; i++)
    {
        if (i % 2 != 0)
        { // i is a factor of n
            continue; // continue means skip this part ..
        }
        printf("%d ", i);
    }
    return 0;
}