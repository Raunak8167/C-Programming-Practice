#include <stdio.h>
#include <string.h>
struct student
{
    int id;
    char name[50];
    int age;
    float marks;
};
int main()
{
    struct student s[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Enter id, name, age and marks for student %d:\n", i + 1);
        scanf("%d", &s[i].id);
        getchar();
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = '\0';
        scanf("%d %f", &s[i].age, &s[i].marks);
    }

    printf("\nStudent Records:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("\nID: %d", s[i].id);
        printf("\nName: %s", s[i].name);
        printf("\nAge: %d", s[i].age);
        printf("\nMarks: %f\n", s[i].marks);
    }

    return 0;
}
