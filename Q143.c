// Q143: Find and print the student with the highest marks.

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    struct Student s[100];
    int n, top = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    for (int i = 1; i < n; i++)
    {
        if (s[i].marks > s[top].marks)
        {
            top = i;
        }
    }

    printf("\nStudent with highest marks:\n");
    printf("Name: %s\n", s[top].name);
    printf("Roll Number: %d\n", s[top].roll_no);
    printf("Marks: %.2f\n", s[top].marks);

    return 0;
}