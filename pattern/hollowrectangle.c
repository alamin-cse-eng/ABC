#include <stdio.h>
int main()
{ // input numbers of rows and columns
    int rows;
    printf("Enter a rows :");
    scanf("%d", &rows);
    int cols;
    printf("Enter a cols :");
    scanf("%d", &cols);
    // print the hollowrectangle pattern
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= cols; j++)
        { // print * if it's first/last row or first/last column
            if (i == 1 || i == rows || j == 1 || j == cols)
                printf("*");
            else
                printf(" "); // print spaces for hollow part
        }
        printf("\n");
    }
    return 0;
}