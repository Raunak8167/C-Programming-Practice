#include <stdio.h>

struct element
{
    float real;
    float complex;
};

struct element sum(struct element e1, struct element e2)
{
    struct element result;

    // 2. Add real parts together and complex parts together
    result.real = e1.real + e2.real;
    result.complex = e1.complex + e2.complex;

    // 3. Return the resulting structure
    return result;
}

int main()
{
    struct element num1, num2, total;

    // Get first complex number
    printf("Enter real and imaginary parts of 1st complex number: ");
    scanf("%f %f", &num1.real, &num1.complex);

    // Get second complex number
    printf("Enter real and imaginary parts of 2nd complex number: ");
    scanf("%f %f", &num2.real, &num2.complex);

    // Calculate and print sum
    total = sum(num1, num2);
    printf("Sum = %.2f + %.2fi\n", total.real, total.complex);

    return 0;
}
