#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        char s[6];
        scanf("%s",s);

        int A=0,B=0;
        for(int i=0; s[i] != '\0'; i++){
            if(s[i]=='A'){
                A++;
            }
            else{
                B++;
            }
        }

        if(A>B){
            printf("A\n");
        }
        else{
            printf("B\n");
        }
    }
    return 0;
}