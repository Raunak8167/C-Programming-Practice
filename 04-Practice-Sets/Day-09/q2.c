#include <stdio.h>

struct date
{
    int day, month, year;
};

int main()
{
    int maxdays = 0;
    struct date d;

    printf("Enter day, month, and year: ");
    scanf("%d %d %d", &d.day, &d.month, &d.year);

    switch (d.month)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        maxdays = 31;
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        maxdays = 30;
        break;
    case 2:
        if ((d.year % 4 == 0 && d.year % 100 != 0) || (d.year % 400 == 0))
        {
            maxdays = 29;
        }
        else
        {
            maxdays = 28;
        }
        break;
    default:
        printf("Invalid Month\n");
        return 1;
    }

    if (d.day > 0 && d.day <= maxdays && d.year > 0)
    {
        printf("Date = %02d/%02d/%04d\n", d.day, d.month, d.year);
    }
    else
    {
        printf("Invalid Date\n");
    }

    return 0;
}
