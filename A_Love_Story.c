#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[11];
        scanf("%s", s);

        char target[] = "codeforces";
        int cnt = 0;
        for (int i = 0; i < 10; i++)
        {
            if (s[i] != target[i])
            {
                cnt++;
            }
        }
        printf("%d\n", cnt);
    }
    return 0;
}