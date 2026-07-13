#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);

        int w_even=0, w_odd=0;
        int a[n];
        for(int i=0; i<n; i++){
            scanf("%d",&a[i]);
        }

        for(int i=0; i<n; i++){
            if((i%2) != (a[i]%2)){
                if(i%2==0){
                    w_even++;
                }
                else{
                    w_odd++;
                }
            }
        }

        if(w_even==w_odd){
            printf("%d\n",w_even);
        }
        else{
            printf("-1\n");
        }
    }
    
    return 0;
}