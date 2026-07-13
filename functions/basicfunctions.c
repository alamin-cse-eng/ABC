 #include<stdio.h>
void england(){
    printf("You are in England\n"); // (6)
    return ; // (7)
}
void australia(){
    printf("You are in Australia\n"); //(4)
    england(); //calling england (5)
    return; // (8)
}
void bangladesh(){
    printf("You are in Bangladesh\n"); // (2)
    australia(); // calling australia (3)
    return; // (9)
}
int main (){
    bangladesh(); // calling bangladesh (1)
    return 0;
}