#include<stdio.h>
int main(){
    int num1 = 10,num2 = 8;

    int temp;
    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("num1 = %d\nnum2= %d",num1,num2);
    return 0;
}