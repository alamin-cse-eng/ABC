#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);

        int a[2*n];
        for(int i=0; i<2*n; i++){
            scanf("%d",&a[i]);
        }

        int even = 0, odd=0;
        for (int i = 0; i <2*n; i++)
        {
            if(a[i]%2==0){
                even++;
            }
            else{
                odd++;
            }
        }

        if(even==odd){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}