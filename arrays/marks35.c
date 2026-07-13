#include <stdio.h>
int main()
{
    int marks[10] = {95, 90, 31, 25, 50, 15, 89, 30, 57, 40};
    for (int i = 0; i < 10; i++)
    {
        if (marks[i] < 35)
        {
            printf("index %d = ", i);
            printf("%d\n", marks[i]);
            
        }
    }
      return 0;
}