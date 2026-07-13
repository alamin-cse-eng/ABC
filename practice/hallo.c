#include <stdio.h>
#include <string.h>

int main()
{
    char name[5][20] = {"Alamin", "Sojib", "Sahin", "Bodiur", "Ahammed"};

    char target[20] = "Sojib";

    int found = 0;
    int position = -1;

    for (int i = 0; i < 5; i++)
    {
        if (strcmp(name[i], target) == 0)
        {
            found = 1;
            position = i;
            break;
        }
    }
    if (found)
    {
        printf("Found '%s' at position %d (index %d)\n", target, position + 1, position);
    }
    else
    {
        printf("'%s' is not found in the list\n", target);
    }
    return 0;
}
