#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
};

int main()
{
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);

    return 0;
}