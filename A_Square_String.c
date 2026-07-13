#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[101];
        scanf("%s", s);

        int length = 0;
        while (s[length] != '\0')
        {
            length++;
        }

        if (length % 2 != 0)
        {
            printf("NO\n");
            continue;
        }

        int similar = 1;
        for (int i = 0; i < (length / 2); i++)
        {
            if (s[i] != s[i + (length / 2)])
            {
                similar = 0;
                break;
            }
        }
        if (similar)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}