#include<stdio.h>
int main(){
    // array declaration & initialiazation 
    int numbers[5], sum=0;
    float average;

    for (int index=0; index<5; index++){
        printf("numbers[%d] = ", index);
        scanf("%d",&numbers[index]);
    }

    for(int index=0; index<5;index++){
        sum = sum + numbers[index];
    }

    printf("The sum is %d\n",sum);
    average = (float)sum/5;
    printf("The average is %.2f\n",average);

    return 0;
}