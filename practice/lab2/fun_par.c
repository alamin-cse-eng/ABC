#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int Sum(int n, int (*operation)(int, int))
{
    if (n == 1)
        return 1;

    return operation(n, Sum(n - 1, operation));
}

int main()
{
    int result = Sum(5, add);
    printf("Sum = %d\n", result);

    return 0;
}