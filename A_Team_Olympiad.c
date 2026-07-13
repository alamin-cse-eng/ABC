#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int p[5000], m[5000], s[5000];
    int cp = 0, cm = 0, cs = 0;

    for (int i = 1; i <= n; i++)
    {
        int x;
        scanf("%d", &x);

        if (x == 1)
        {
            p[cp++] = i;
        }
        else if (x == 2)
        {
            m[cm++] = i;
        }
        else
        {
            s[cs++] = i;
        }
    }

    int team = cp;

    if (cm < team)
        team = cm;

    if (cs < team)
        team = cs;

    printf("%d\n", team);

    for (int i = 0; i < team; i++)
    {
        printf("%d %d %d\n", p[i], m[i], s[i]);
    }

    return 0;
}