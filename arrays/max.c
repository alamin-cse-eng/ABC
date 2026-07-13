#include<stdio.h>
int main(){
    int arr[7] = {1,2,5,6,43,23,12}; 
    // int arr[7] = {-10,-4,-200,-80,-19,-5,-12};
    int max = arr[0];  // sabse chota number
    for(int i=0;i<=6;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    } 
    printf("%d",max);
    return 0;
}