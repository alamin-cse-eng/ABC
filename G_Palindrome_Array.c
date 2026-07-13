#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int num[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }

    int palindrome = 1;

    for (int i = 0; i < n / 2; i++)
    {
        if (num[i] != num[n - 1 - i])
        {
            palindrome = 0;
            break;
        }
    }
    if (palindrome == 1)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}