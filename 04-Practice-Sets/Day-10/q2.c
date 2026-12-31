// Sort 10 students according to their marks in descending order.
// Sorting
#include <stdio.h>
#include <string.h>
struct marks
{
    int roll;
    char name[100];
    float marks;
};
int main()
{
    struct marks m[] = {
        {95, "Arya", 92.9},
        {96, "Alex", 97.3},
        {97, "Luck", 77.7},
        {98, "Priyansh", 82.0},
        {99, "Priyanshu", 80.8},
        {100, "Raunak", 87.9},
        {101, "Ramesh", 78.9},
        {102, "Sara", 82.4},
        {103, "Vikram", 83.4},
        {104, "Zack", 68.8}

    };
    int n = sizeof(m) / sizeof(m[0]);
    // sorting(bubble sort)
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (m[j + 1].marks > m[j].marks)
            {
                struct marks temp = m[j];
                m[j] = m[j + 1];
                m[j + 1] = temp;
            }
        }
    }
    printf("S.No.\tRoll\tName\t\tMarks\n");
    printf("-------------------------------------\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t%d\t%-12s\t%.1f\n", i + 1, m[i].roll, m[i].name, m[i].marks);
    }
    return 0;
}