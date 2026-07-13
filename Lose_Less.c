#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int m, n;
        scanf("%d %d", &m, &n);

        if (n>=m)
        {
            printf("0\n");
        }
        else{
            printf("%d\n",m-n);
        }
        
    }

    return 0;
}