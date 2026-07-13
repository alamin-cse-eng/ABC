#include <stdio.h>
int main()
{
    float m1 = 100; // maths
    float m2 = 77;  // physics
    float m3 = 92;  // chem
    float m4 = 90;  // english
    float m5 = 86;  // eoc
    float p = (m1 + m2 + m3 + m4 + m5) / 5;
    printf("Percentage of 5 subjects is: %f", p);
    return 0;
}