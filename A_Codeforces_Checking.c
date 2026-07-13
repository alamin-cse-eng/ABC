#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char ch[] = "codeforces";

        char c;
        scanf(" %c", &c);

        int found = 0;

        for (int i = 0; ch[i] != '\0'; i++)
        {
            if (c == ch[i])
            {
                found = 1;
                break;
            }
        }

        if (found)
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