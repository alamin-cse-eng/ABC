#include<stdio.h>
int main(){
    int num[] = {10,2,15,20,35,46,85};

    int value,position = -1;
    printf("Enter the value you want to search : ");
    scanf("%d",&value);

    for(int i=0;i<7;i++){
        if(value ==num[i]){
            position= i+1;
            break;
        }
    }
    if(position==-1){
        printf("Item is not found");
    }
    else{
        printf("The value is found at %d",position);
    }
    return 0;
}
