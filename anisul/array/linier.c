#include <stdio.h>
int main()
{
    int numbers[] = {20, 40, 1, 100, 98, -4};
    int searchnumber = 98;
    int found=-1; // not found (-1)

   for(int index = 0;index<6;index++){
    if(numbers[index]==searchnumber){
        found = index;
        break;
    }
   }
   if(found == -1){
    printf("%d is not found in the array\n",searchnumber);
   }
   else{
    printf("%d is found in the array\n",searchnumber);
   }
    return 0;
}