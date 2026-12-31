// Search for a student using their roll number and display their complete record.
#include <stdio.h>
#include <string.h>
struct record
{
    int roll;
    char name[100];
    float cgpa;
};
int main()
{
    struct record r[] = {
        {97, "Payal", 9.73},
        {98, "Priyansh", 8.20},
        {99, "Priyanshu", 8.08},
        {100, "Raunak Raj", 8.79},
        {101, "Rudra", 7.89},
        {102, "Sara", 8.24},
        {103, "Vikram", 8.34}};
    int n = sizeof(r) / sizeof(r[0]);
    int search, found = 0;
    printf("Enter the roll number: ");
    scanf("%d", &search);
    for (int i = 0; i < n; i++)
    {
        if (r[i].roll == search)
        {
            printf("\n--- Student Record Dound ---\n");
            printf("Roll Number : %d\n", r[i].roll);
            printf("Name        : %s\n", r[i].name);
            printf("CGPA        : %f\n", r[i].cgpa);
            found = 1;
            break;
        }
    }
    if (!found)
    {
        printf("\nRecord not found for Roll Number %d.\n", search);
    }
    return 0;
}