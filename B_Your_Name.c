#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
     
    while (t--)
    {
        int n;
        scanf("%d",&n);

        char s[21],p[21];
        scanf("%s %s",s,p);

        int freq[26]={0};

        for(int i=0; s[i] != 0; i++){
            freq[s[i]-'a']++;
        }
        for (int i = 0; s[i] != 0; i++)
        {
            freq[p[i] - 'a']--;
        }

        int ok=1;
        for (int i = 0; i<26; i++)
        {
            if(freq[i]!= 0){
                ok=0;
                break;
            }
        }

        if(ok){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}