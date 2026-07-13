#include <stdio.h>
int main()
{
    int n;
    printf("Enter no. of  lines :");
    scanf("%d", &n);
    // ABCDEEG
    // ABC EFG
    // AB   FG
    // A     G  //n=3
    int nst = n;
    int nsp = 1;
    int d = nst + 64;
    
    for (int i = 1; i <= 2 * n + 1; i++)
    {
        char ch = (char)(i + 64);
        printf("%c", ch);
    }
    printf("\n");
    for (int i = 1; i <= n; i++)
    {
      char a = 'A';
        for (int j = 1; j <= nst; j++)
        {
            printf("%c", a);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
            a++;
        }
        for (int j = 1; j <= nst; j++)
        {
            printf("%c", a);
            a++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }
    return 0;
}