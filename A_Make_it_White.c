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

        int fast = -1;
        int last = -1;
        for (int i = 0; s[i] != '\0'; i++)
        {
            if (s[i] == 'B')
            {
                if (fast == -1)
                    fast = i;
                last = i;
            }
        }

        printf("%d\n", (last - fast) + 1);
    }
    return 0;
}