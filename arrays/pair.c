#include <stdio.h>
int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int totalPairs = 0; // 1+3+5+7 = 16
    int x = 12;         // 2+4+6 = 12
    for (int i = 0; i <= 7; i++)
    {
        for (int j = i + 1; j <= 7; j++)
        {
            if (arr[i] + arr[j] == x)
            {
                totalPairs++;
                printf("(%d,%d)\n", arr[i],arr[j]);
            }
        }
    }
    printf(" %d", totalPairs);
    return 0;
}