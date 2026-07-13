#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char s[3][3];
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                scanf(" %c", &s[i][j]);
            }
        }
        for (int i = 0; i < 3; i++)
        {
            if (s[i][0] == '?' || s[i][1] == '?' || s[i][2] == '?')
            {
                int A = 0, B = 0, C = 0;
                for (int j = 0; j < 3; j++)
                {
                    if (s[i][j] == 'A')
                        A = 1;
                    if (s[i][j] == 'B')
                        B = 1;
                    if (s[i][j] == 'C')
                        C = 1;
                }
                if (!A)
                    printf("A\n");
                else if (!B)
                    printf("B\n");
                else
                    printf("C\n");
            }
        }
    }
    return 0;
}