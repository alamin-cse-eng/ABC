#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[11];
        scanf("%s", s);

        int len = strlen(s);

        s[len - 2] = 'i';
        s[len - 1] = '\0';

        printf("%s\n", s);
    }

    return 0;
}