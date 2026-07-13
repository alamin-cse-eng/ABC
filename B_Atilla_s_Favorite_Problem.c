#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n;
        scanf("%d",&n);
        char s[n+1];
        scanf("%s",s);

        int mx = s[0];
        for(int i=1;s[i]!='\0';i++){
            if(mx<s[i])
            mx=s[i];
        }

        printf("%d\n",(mx-'a'+1));
    }
    return 0;
}