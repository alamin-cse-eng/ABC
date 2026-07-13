#include <stdio.h>
int main()
{ // Q. Display this AP-1,3,5,7,9...upto'n'terms.
    // hints: n th terms An = (fist terms+(n-1) * common diff.)
    int n;
    printf("Enter a number :");
    scanf("%d", &n);
    // for(int i=1;i<=2*n-1;i=i+2){
    //     printf("%d ",i);
    // }
    // Q. Display this AP- 4,7,10,13,16...upto 'n' terms.
    for (int i = 4; i <= (3 * n) + 1; i = i + 3) // no math terms uses.
    {
        printf("%d ", i);
    }
    return 0;
}