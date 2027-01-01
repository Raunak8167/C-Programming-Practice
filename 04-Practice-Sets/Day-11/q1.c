// Create a function that accepts an Employee structure and calculates their annual salary.
// Structure as argument
#include <stdio.h>

// Define the Employee structure
struct Employee
{
    int id;
    char name[50];
    double monthlySalary;
};

// Function to calculate annual salary
double calculateAnnualSalary(struct Employee emp)
{
    return emp.monthlySalary * 12;
}

int main()
{
    // Initialize an Employee structure
    struct Employee emp1 = {101, "Aarav Sharma", 55000.00};

    // Call the function and store the result
    double annualSalary = calculateAnnualSalary(emp1);

    // Display the result
    printf("Employee: %s (ID: %d)\n", emp1.name, emp1.id);
    printf("Annual Salary: %.2f\n", annualSalary);

    return 0;
}
