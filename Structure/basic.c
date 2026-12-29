#include <stdio.h>
#include <string.h>
struct Student
{
    int roll;
    char name[30];
    int age;
    float marks;
};

int main()
{
    struct Student s1;

    printf("Enter roll number: ");
    scanf("%d", &s1.roll);

    // Clear the newline left in the input buffer by scanf
    getchar();

    printf("Enter name: ");
    fgets(s1.name, sizeof(s1.name), stdin);

    // Remove trailing newline from the name
    s1.name[strcspn(s1.name, "\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &s1.age);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    printf("\nStudent Details\n");

    printf("Roll: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}