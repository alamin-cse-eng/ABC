#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    scanf("%d", &n);

    while (n--)
    {
        char b[101];
        scanf("%s", b);

        int length = strlen(b);

        char ans[101];
        int k=0;
        ans[k++] = b[0];

        for (int i = 1; i < length; i += 2)
        {
            ans[k++]= b[i];
        }

        ans[k] = '\0';

        printf("%s\n", ans);
    }
    return 0;
}