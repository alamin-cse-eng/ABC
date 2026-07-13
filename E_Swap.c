#include<stdio.h>

void swap_num(int x, int y){
    int temp = x;
     x =  y;
     y=temp;
     printf("%d %d",x,y);

}
int main(){
    int a=5,b=2;
    scanf("%d %d",&a,&b);
    swap_num(a,b);
    printf("%d %d",a,b);
    return 0;
}