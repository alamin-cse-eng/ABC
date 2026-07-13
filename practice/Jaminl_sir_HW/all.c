// pointret arithmatic

#include <stdio.h>

int main()
{
    int arr[5] = {5, 10, 15, 20, 25};

    int *ptr = arr;

    printf("First element : %d\n", *ptr);

    ptr++;

    printf("Second element: %d\n", *ptr);

    ptr += 2;

    printf("Fourth element: %d\n", *ptr);

    return 0;
}

// pointer array

#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(ptr + i));
    }

    return 0;
}

// pionter fuction

#include <stdio.h>

void changeValue(int *p)
{
    *p = 100;
}

int main()
{
    int x = 10;

    printf("Before: %d\n", x);

    changeValue(&x);

    printf("After : %d\n", x);

    return 0;
}

// pointer use and mutliple array

#include <stdio.h>

int main()
{
    int arr[2][3] = {
        {1, 2, 3},
        {4, 5, 6}};

    int (*ptr)[3] = arr;

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", *(*(ptr + i) + j));
        }
        printf("\n");
    }

    return 0;
}