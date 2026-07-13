#include <stdio.h>
int main()   //Ques:Write a program to print all the ASCII values and 
            //their equivalent characters of 26 alphabets using a while loop.
{
    // what is typecasting
    for (int i = 65; i <= 90; i++)
    {

        char ch = (char)i;
        printf("%c = ", ch);
        printf("%d\n", i);
    }
    // for (int i=97; i<=122;i++){
    //     char ch=(char)i;
    //     printf("%c = ", ch);
    //     printf("%d\n",i);
    // }
    return 0;
} 