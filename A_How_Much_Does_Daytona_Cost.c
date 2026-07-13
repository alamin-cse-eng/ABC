#include<stdio.h>

int main(){
    int t; 
    scanf("%d",&t);

    while (t--)
    {
        int n,k;
        scanf("%d %d",&n,&k);

        int a[n];
        for(int i=0; i<n; i++){
            scanf("%d",&a[i]);
        }

        int found = 0;
        for(int i=0; i<n; i++){
            if(a[i]==k){
                found =1;
                break;
            }
        }

        if(found){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    
    return 0;
}