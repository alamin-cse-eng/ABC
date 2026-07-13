#include <stdio.h>
#include <string.h>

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

        char latter[26] = {0};
        int total = 0;

        for (int i = 0; i < n; i++)
        {
            if (latter[s[i] - 'A'] == 0)
            {
                total += 2;
            }
            else
            {
                total += 1;
            }
            latter[s[i] - 'A']++;
        }

        printf("%d\n", total);
    }
    return 0;
}