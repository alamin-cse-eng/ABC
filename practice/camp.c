#include <stdio.h>
int main()
{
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

        int ans = -1;
        for(int i=0; i<n; i++){
            int count = 0;

            for(int j=0; j<n; j++){
                if(a[i]==a[j]){
                    count++;
                }
            }
            if (count >= 3)
            {
                ans = a[i];
                break;
            }
        }
        printf("%d\n", ans);
    }

    return 0;
}