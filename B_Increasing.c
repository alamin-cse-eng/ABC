#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);

        int a[n];
        for(int i=0; i<n; i++){
            scanf("%d",&a[i]);
        }

        for(int i=0; i<n-1; i++){
            for(int j=0; j<n-1-i; j++){
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
        }
        int position = 1;
        for (int i = 0; i < n - 1; i++){
            if(a[i]==a[i+1]){
                position=0;
                break;
            }
        }

        if(position){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}