#include <stdio.h>

struct Customer
{
    int id;
    char name[50];
    float previous, current;
    float units, bill;
};

float calculateBill(float units)
{
    float amount = 0;

    if (units <= 100)
        amount = units * 1.50;

    else if (units <= 200)
        amount = 150 + (units - 100) * 2.50;

    else if (units <= 500)
        amount = 400 + (units - 200) * 4.00;

    else
        amount = 1600 + (units - 500) * 6.00;

    return amount + 50;
}

int main()
{
    struct Customer c[100];
    int n, i;

    printf("ELECTRICITY BILLING SYSTEM\n");

    printf("Enter number of customers: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid number of customers");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter Customer ID: ");
        scanf("%d", &c[i].id);

        printf("Enter Customer Name: ");
        scanf(" %49[^\n]", c[i].name);

        printf("Enter Previous Reading: ");
        scanf("%f", &c[i].previous);

        printf("Enter Current Reading: ");
        scanf("%f", &c[i].current);

        if (c[i].previous < 0 ||
            c[i].current < c[i].previous)
        {
            printf("Invalid meter reading");
            return 1;
        }

        c[i].units = c[i].current - c[i].previous;

        c[i].bill = calculateBill(c[i].units);
    }

    printf("\n--- ELECTRICITY BILL ---\n");

    for (i = 0; i < n; i++)
    {
        printf("\nCustomer ID: %d", c[i].id);
        printf("\nCustomer Name: %s", c[i].name);
        printf("\nUnits Consumed: %.2f", c[i].units);
        printf("\nTotal Bill: Rs. %.2f\n", c[i].bill);
    }

    return 0;
}
