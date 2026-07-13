#include <stdio.h>

int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int add(int a, int b)
{
    return a + b;
}

int Sum(int n, int (*operation)(int, int))
{
    if (n == 1)
        return factorial(1);

    return operation(factorial(n), Sum(n - 1, operation));
}

int main()
{
    int result = Sum(5, add);

    printf("Sum of factorials = %d\n", result);

    return 0;
}