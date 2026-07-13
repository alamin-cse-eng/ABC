#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);

    while (t--)
    {
        int n; 
        scanf("%d",&n);

        int arr[n];
        for(int i=0; i<n; i++){
            scanf("%d",&arr[i]);
        }

        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < n - i - 1; j++)
            {
                if (arr[j] > arr[j + 1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }

        int b_arr[n], c_arr[n];
        int b=0,c=0;

        int mn = arr[0];

        for(int i=0; i<n; i++){
            if(mn == arr[i]){
                b_arr[b++] = arr[i];
            }
            else{
                c_arr[c++]= arr[i];
            }
        }

        if(c==0){
            printf("-1\n");
            continue;
        }

        printf("%d %d\n",b,c);

        for (int i = 0; i < b; i++)
        {
            printf("%d ",b_arr[i]);
        }
        printf("\n");
        for (int i = 0; i < c; i++)
        {
            printf("%d ", c_arr[i]);
        }
        printf("\n");
    }

    return 0;
}