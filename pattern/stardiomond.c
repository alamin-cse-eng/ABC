 #include<stdio.h>
int main() {
    int n;
    printf("Enter no. of lines :");
    scanf("%d", &n);
    int nsp = n/2;  // nsp=no. of spaces
    int nst = 1; // nst=no. of stars
    int ml=n/2+1; //ml=middle line
    for(int i=1;i<=n;i++){
        for (int j=1;j<=nsp;j++){
            printf(" ");
        }
        for (int j=1;j<=nst;j++){ 
            printf("*");
        }
        if(i<ml){ 
            nsp--;
            nst+=2;
        }
        else{
            nsp++;
            nst-=2;
        }
        printf("\n"); 
    }
    return 0;
}