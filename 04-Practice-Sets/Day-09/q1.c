/*Create a structure Book containing book ID, title, author and price.
Display its information.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct book
{
    int id;
    char title[200];
    char author[100];
    float price;
};

int main()
{
    int n = 0;
    int i;

    printf("Enter the number of books:");
    scanf("%d", &n);

    struct book *b = malloc(n * sizeof(struct book));
    if (b == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    getchar();
    for (i = 0; i < n; i++)
    {
        printf("\n--- Enter details for Book %d ---\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &b[i].id);

        getchar();
        printf("Title: ");
        fgets(b[i].title, sizeof(b[i].title), stdin);
        b[i].title[strcspn(b[i].title, "\n")] = '\0';

        printf("Author: ");
        fgets(b[i].author, sizeof(b[i].author), stdin);
        b[i].author[strcspn(b[i].author, "\n")] = '\0';

        printf("Price: ");
        scanf("%f", &b[i].price);
    }

    printf("\n==============================\n");
    printf("        BOOK DETAILS          \n");
    printf("==============================\n");
    for (i = 0; i < n; i++)
    {
        printf("\nBook %d:\n", i + 1);
        printf("ID     : %d\n", b[i].id);
        printf("Title  : %s\n", b[i].title);
        printf("Author : %s\n", b[i].author);
        printf("Price  : %.2f\n", b[i].price);
    }

    free(b);
    return 0;
}