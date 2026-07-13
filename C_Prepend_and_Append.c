#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int n;
        scanf("%d", &n);

        char s[2001];
        scanf("%s", s);

        int l = 0, r = n - 1;

        while (l < r && s[l] != s[r])
        {
            l++;
            r--;
        }

        if (l > r)
        {
            printf("0\n");
        }
        else
        {
            printf("%d\n", r - l + 1);
        }
    }
    return 0;
}