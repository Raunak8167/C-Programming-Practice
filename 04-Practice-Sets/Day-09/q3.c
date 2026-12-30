// Create three Employee variables and find which employee has the highest salary.
#include <stdio.h>
#include <string.h>
struct employee
{
    int id;
    char name[100];
    int salary;
};
int main()
{
    int i;
    struct employee e[3];
    for (i = 0; i < 3; i++)
    {
        printf("Enter details for Employee %d (ID, Name, Salary):\n", i + 1);
        scanf("%d", &e[i].id);
        getchar();
        fgets(e[i].name, sizeof(e[i].name), stdin);
        e[i].name[strcspn(e[i].name, "\n")] = '\0';
        scanf("%d", &e[i].salary);
    }
    int max_salary = -1;
    int max_index = 0;
    for (i = 0; i < 3; i++)
    {
        if (e[i].salary > max_salary)
        {
            max_salary = e[i].salary;
            max_index = i;
        }
    }
    printf("\nEmployee with the highest salary\n");
    printf("ID: %d\n", e[max_index].id);
    printf("Name: %s\n", e[max_index].name);
    printf("Salary: %d\n", e[max_index].salary);
    return 0;
}