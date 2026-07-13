#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);

        char a[101],b[101];
        scanf("%s",a);
        scanf("%s",b);

        for(int i=0; i<n; i++){
            if(a[i]=='G'){
                a[i]='B';
            }
            if (b[i] == 'G')
            {
                b[i] = 'B';
            }
        }

        if(strcmp(a,b)==0){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}