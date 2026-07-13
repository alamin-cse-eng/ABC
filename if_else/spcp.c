#include <stdio.h>
int main()
{
    int cp; // dabba
    printf("Enter cost prices :");
    scanf("%d", &cp);
    int sp;
    printf("Enter selling prices :");
    scanf("%d", &sp);
    if (sp > cp)
    {
        printf("Profit");
    }
    else if (cp > sp)
    {
        printf("Loss");
    }
    else
    {
        printf("No profit, No loss");
    }
    return 0;
}