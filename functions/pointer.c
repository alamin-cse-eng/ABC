#include <stdio.h>
int main()
{
    int a = 25;
    int* x = &a; // int* -> int ka address store karte hai

    // VVIP ->  *x = 7;  // a is changed.

    int **y = &x; // int** -> int* ka address store karte hai
    printf("%d\n", a);
    printf("%d\n", *x); // %p te address print hoy
    printf("%d\n", **y);

    return 0;
}