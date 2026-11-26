// Personal Spend Vise Tracker
#include <stdio.h>

int main()
{
    double budget, amount;
    double food = 0, travel = 0, books = 0;
    double entertainment = 0, miscellaneous = 0;
    double total, remaining, highest;
    int category, choice = 1;

    printf("Enter your monthly budget: ");
    if (scanf("%lf", &budget) != 1 || budget < 0)
    {
        printf("Invalid budget!\n");
        return 1;
    }

    while (choice == 1)
    {
        printf("\n--- EXPENSE CATEGORIES ---\n");
        printf("1. Food\n");
        printf("2. Travel\n");
        printf("3. Books / Education\n");
        printf("4. Entertainment\n");
        printf("5. Miscellaneous\n");

        printf("Enter category number (1-5): ");
        if (scanf("%d", &category) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if (category < 1 || category > 5)
        {
            printf("Invalid category!\n");
        }
        else
        {
            printf("Enter expense amount: ");

            if (scanf("%lf", &amount) != 1 || amount < 0)
            {
                printf("Invalid amount!\n");
                return 1;
            }

            switch (category)
            {
                case 1:
                    food += amount;
                    break;

                case 2:
                    travel += amount;
                    break;

                case 3:
                    books += amount;
                    break;

                case 4:
                    entertainment += amount;
                    break;

                case 5:
                    miscellaneous += amount;
                    break;
            }

            printf("Expense recorded successfully!\n");
        }

        printf("\nDo you want to add another expense?\n");
        printf("Press 1 for Yes, 2 for No: ");

        if (scanf("%d", &choice) != 1 ||
            (choice != 1 && choice != 2))
        {
            printf("Invalid choice. Ending entry.\n");
            choice = 2;
        }
    }

    total = food + travel + books +
            entertainment + miscellaneous;

    remaining = budget - total;

    printf("\n========== EXPENSE SUMMARY ==========\n");

    printf("Food              : %.2lf\n", food);
    printf("Travel            : %.2lf\n", travel);
    printf("Books / Education : %.2lf\n", books);
    printf("Entertainment     : %.2lf\n", entertainment);
    printf("Miscellaneous     : %.2lf\n", miscellaneous);

    printf("-------------------------------------\n");

    printf("Total spending    : %.2lf\n", total);
    printf("Monthly budget    : %.2lf\n", budget);
    printf("Remaining budget  : %.2lf\n", remaining);

    highest = food;

    if (travel > highest)
        highest = travel;

    if (books > highest)
        highest = books;

    if (entertainment > highest)
        highest = entertainment;

    if (miscellaneous > highest)
        highest = miscellaneous;

    if (total == 0)
    {
        printf("\nNo expenses were recorded.\n");
    }
    else
    {
        printf("\nHighest expenditure category: ");

        if (food == highest)
            printf("Food ");

        if (travel == highest)
            printf("Travel ");

        if (books == highest)
            printf("Books / Education ");

        if (entertainment == highest)
            printf("Entertainment ");

        if (miscellaneous == highest)
            printf("Miscellaneous ");

        printf("\n");
    }

    if (total > budget)
    {
        printf("\nWARNING! You have exceeded your budget by %.2lf\n",
               total - budget);
    }
    else
    {
        printf("\nBudget status: Within your monthly budget.\n");
    }

    printf("\nThank you for using Expense Tracker!\n");

    return 0;
}
