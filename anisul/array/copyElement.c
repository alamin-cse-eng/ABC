#include<stdio.h>
int main(){
    int array1 [30],n, array2 [30];

    printf("How many numbers : ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%d",&array1[i]);
    }

    printf("array1 : ");
    for(int i=0;i<n;i++){
        printf("%d ",array1[i]);
    }

    //copying all the elements from array1 to array
    for(int i=0;i<n;i++){
        array2[i] = array1[i];
    }
    printf("\narray2 : ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", array2[i]);
    }
    return 0;
}