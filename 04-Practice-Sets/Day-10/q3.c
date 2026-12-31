// Create a function that accepts a Student structure and
// returns whether the student has passed or failed.
#include <stdio.h>
#include <string.h>

struct student
{
    int id;
    char name[100];
    int marks;
};

// 1. Accept the entire 'struct student' as the parameter
// Returns 1 if passed, 0 if failed, -1 if invalid marks
int checkPass(struct student s)
{
    if (s.marks < 0 || s.marks > 100)
    {
        return -1;
    }
    if (s.marks >= 33)
    {
        return 1; // Passed
    }
    else
    {
        return 0; // Failed
    }
}

int main()
{
    struct student s;

    printf("ID of the student : ");
    scanf("%d", &s.id);

    printf("Name of the student : ");
    scanf("%s", s.name); // Removed '&'

    printf("Marks : ");
    scanf("%d", &s.marks);

    // 2. Pass the whole structure 's' and store the returned result
    int result = checkPass(s);

    // 3. Handle the output based on what the function returned
    if (result == 1)
    {
        printf("%s passed the exam.\n", s.name);
    }
    else if (result == 0)
    {
        printf("%s failed the exam.\n", s.name);
    }
    else
    {
        printf("Invalid marks entered.\n");
    }

    return 0;
}
