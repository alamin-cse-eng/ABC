#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    scanf("%[^\n]s", str);
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++)
    {
        if (str[i] != str[n - i - 1])
        {
            printf("Not Palindrone\n");
            return 0;
        }
    }
    printf("Palindrone\n");
    return 0;
}