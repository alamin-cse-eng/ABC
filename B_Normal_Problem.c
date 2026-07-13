#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        char s[101];
        scanf("%s",s);

        int len = strlen(s);

        for(int i=len-1; i>=0; i--){
            if(s[i]=='p'){
                printf("q");
            }
            else if(s[i]=='q'){
                printf("p");
            }
            else{
                printf("w");
            }
        }
        printf("\n");
    }
    return 0;
}