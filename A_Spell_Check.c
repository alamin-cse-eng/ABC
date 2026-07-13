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

        char ch[11];
        scanf("%s", ch);

        if (n != 5)
        {
            printf("NO\n");
            continue;
        }

        char timur[] = "Timur";

        for (int i = 0; i < 5; i++)
        {
            for (int j = i + 1; j < 5; j++)
            {
                if (ch[i] > ch[j])
                {
                    char temp = ch[i];
                    ch[i] = ch[j];
                    ch[j] = temp;
                }
            }
        }

        for (int i = 0; i < 5; i++)
        {
            for (int j = i + 1; j < 5; j++)
            {
                if (timur[i] > timur[j])
                {
                    char temp = timur[i];
                    timur[i] = timur[j];
                    timur[j] = temp;
                }
            }
        }

        if (strcmp(ch, timur) == 0)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}