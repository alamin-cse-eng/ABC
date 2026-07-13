#include <stdio.h>
int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    int prime[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};

    for (int i = 0; i < 15; i++)
    {
        if (prime[i] == n)
        {
            if (prime[i + 1] == m)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
            break;
        }
    }

    return 0;
}