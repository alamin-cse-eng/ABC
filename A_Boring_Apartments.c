#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[10001];
        scanf("%s", s);
        int digit = s[0] - '0';
        int length = strlen(s);

        // int length=0;
        // int i=0;
        // while (s[i]!='\0')
        // {
        //     length++;
        //     i++;
        // }

        int dail = (digit - 1) * 10 + (length * (length + 1) / 2);
        printf("%d\n", dail);
    }
    return 0;
}