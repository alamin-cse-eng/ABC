#include <stdio.h>

struct Student
{
    char name[30];
    int roll;
    float cgpa;
};

void showStudent(struct Student s)
{
    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);
    printf("CGPA: %.2f\n", s.cgpa);
}

int main()
{
    struct Student s[10];
    int i;


    for (i = 0; i < 10; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter Roll: ");
        scanf("%d", &s[i].roll);

        printf("Enter CGPA: ");
        scanf("%f", &s[i].cgpa);
    }


    printf("\n\nStudent Information:\n");

    for (i = 0; i < 10; i++)
    {
        printf("\nStudent %d\n", i + 1);
        showStudent(s[i]);
    }

    return 0;
}