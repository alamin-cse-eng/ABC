#include<stdio.h>

int bin(int a, int b){
    int count = 0;
    int i=0;
    while(a>b){
        a -= b;
        i++;
    
    }



}

int main(){
    int x,y;
    scanf("%d %d",&x, &y);

    int ans = bin(x , y); 
    printf("Binary = %d\n",ans);

    return 0;
}