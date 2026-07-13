#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[4];
        scanf("%s", s);

        int diff = 0;
        char target[] = "abc";

        for (int i = 0; i < 3; i++)
        {
            if (s[i] != target[i])
            {
                diff++;
            }
        }
        if (diff == 0 || diff == 2)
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