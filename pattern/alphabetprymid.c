#include <stdio.h>
int main()
{
    int n;
    printf("Enter no. of lines :");
    scanf("%d", &n);
    int nst = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= n - 1; k++)
        {
            printf(" ");
            for (int j = 1; j <= nst; j++)
            {
                int d = nst + 64;
                char ch = (char)d;
                printf("%c", ch);
                nst++;
            }
            
            printf("\n");
        }
    }
    return 0;
}