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

        int count = 0;
        int ok = 0;
        for (int i = 0; s[i] != 0; i++)
        {
            if (s[i] == '.')
            {
                count++;
            }
            if (i + 2 < n && s[i] == '.' && s[i + 1] == '.' && s[i + 2] == '.')
            {
                ok = 1;
            }
        }
        if (ok)
        {
            printf("2\n");
        }
        else
        {
            printf("%d\n", count);
        }
    }
    return 0;
}