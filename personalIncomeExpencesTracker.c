#include <stdio.h>
#include <string.h>

#define MAX 100   // Maximum number of transactions

struct Transaction {
    char type[10];   // "Income" or "Expense"
    char description[50];
    float amount;
};

int main() {
    struct Transaction list[MAX];
    int choice, count = 0;
    float totalIncome = 0, totalExpense = 0;

    while (1) {
        printf("\n==== Personal Income & Expense Tracker ====\n");
        printf("1. Add Income\n");
        printf("2. Add Expense\n");
        printf("3. View Summary\n");
        printf("4. View Transaction History\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count < MAX) {
                printf("Enter description: ");
                getchar(); 
                fgets(list[count].description, 50, stdin);
                list[count].description[strcspn(list[count].description, "\n")] = '\0';

                printf("Enter income amount: ");
                scanf("%f", &list[count].amount);

                strcpy(list[count].type, "Income");
                totalIncome += list[count].amount;
                count++;

                printf("Income added successfully!\n");
            } else {
                printf("Transaction limit reached!\n");
            }
        }

        else if (choice == 2) {
            if (count < MAX) {
                printf("Enter description: ");
                getchar();
                fgets(list[count].description, 50, stdin);
                list[count].description[strcspn(list[count].description, "\n")] = '\0';

                printf("Enter expense amount: ");
                scanf("%f", &list[count].amount);

                strcpy(list[count].type, "Expense");
                totalExpense += list[count].amount;
                count++;

                printf("Expense added successfully!\n");
            } else {
                printf("Transaction limit reached!\n");
            }
        }

        else if (choice == 3) {
            printf("\n==== Summary ====\n");
            printf("Total Income: %.2f\n", totalIncome);
            printf("Total Expense: %.2f\n", totalExpense);
            printf("Balance: %.2f\n", totalIncome - totalExpense);
        }

        else if (choice == 4) {
            printf("\n==== Transaction History ====\n");
            for (int i = 0; i < count; i++) {
                printf("%d. [%s] %s - Rs %.2f\n", i + 1, list[i].type, list[i].description, list[i].amount);
            }
            if (count == 0) {
                printf("No transactions recorded yet.\n");
            }
        }

        else if (choice == 5) {
            printf("Exiting... Thank you!\n");
            break;
        }

        else {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

