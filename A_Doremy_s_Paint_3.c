#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);

        int a[n];
        for(int i=0; i<n;i++){
            scanf("%d",&a[i]);
        }

        int cun1 =0,cun2=0;
        for(int i=0; i<n; i++){
            if(a[0]==a[i]){
                cun1++;
            }
            else{
                cun2++;
            }
        }

        for(int i=0; i<n; i++){
            if(cun2==0){
                printf("YES\n");
            }
            else if (cun1-cun2)
            {
                /* code */
            }
            
        }
    }
    
}