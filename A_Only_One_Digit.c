#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);
        int min = 9;
        while (n>0)
        {
            int digit = n%10;

            if(digit<min){
                min = digit;
            }

            n = n/10;
        }
        printf("%d\n",min);
    }
    return 0;
}