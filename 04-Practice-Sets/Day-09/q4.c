// Store details of 10 books and display all books whose price is below ₹500.
// Filtering.
#include <stdio.h>

struct book
{
    char title[50];
    float price;
};

int main()
{
    int i;
    struct book B[10];
    for (i = 0; i < 10; i++)
    {
        printf("Enter title of book %d: ", i + 1);
        scanf(" %[^\n]", B[i].title);
        printf("Enter price of book %d: ", i + 1);
        scanf("%f", &B[i].price);
    }

    printf("\n--- Books priced below ₹500 ---\n");
    for (i = 0; i < 10; i++)
    {
        if (B[i].price < 500)
        {
            printf("Book %d: %s (%f)\n", i + 1, B[i].title, B[i].price);
        }
    }

    return 0;
}