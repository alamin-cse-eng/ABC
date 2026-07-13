#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int a, b, c, d;
        scanf("%d %d %d %d", &a, &b, &c, &d);

        if(a<b && c < d){
            if(b<c || d<a){
                printf("NO\n");
            }
            else{
                printf("YES\n");
            }
        }
        else if (a<b && c>d)
        {
            if(b<d || c<a){
                printf("NO\n");
            }
            else{
                printf("YES\n");
            }
        }
        else if (a>b && c>d)
        {
            if(a<d || c<b){
                printf("NO\n");
            }
            else{
                printf("YES\n");
            }
        }
        else{
            if(a<c ||d<b){
                printf("NO\n");
            }
            else{
                printf("YES\n");
            }
        }
    }

    return 0;
}