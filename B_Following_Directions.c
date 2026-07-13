#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        char s[n + 1];
        scanf("%s", s);

        int ok = 0;
        int x = 0, y = 0;
        for (int i = 0; s[i] != '\0'; i++)
        {
            if (s[i] == 'L')
                x--;
            else if (s[i] == 'R')
                x++;
            else if (s[i] == 'U')
                y++;
            else
                y--;
            if (x == 1 && y == 1)
            {
                ok = 1;
                break;
            }
        }

        if (ok)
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