#include <stdio.h>
#include <stdlib.h>
#include "account.h"
#include "transaction.h"

int main() {
    int choice;
    Account currentUser;

    while (1) {
        printf("\n==== BANK SYSTEM ====\n");
        printf("1. Create Account\n");
        printf("2. Login\n");
        printf("3. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if (choice == 1) {
            createAccount();
        } else if (choice == 2) {
            if (login(&currentUser)) {
                printf("Login successful! Welcome %s\n", currentUser.name);

                int userChoice;
                float amount;

                do {
                    printf("\n1. Deposit\n");
                    printf("2. Withdraw\n");
                    printf("3. Check Balance\n");
                    printf("4. Transaction History\n");
                    printf("5. Logout\n");
                    printf("Choose: ");
                    scanf("%d", &userChoice);

                    switch (userChoice) {
                        case 1:
                            printf("Enter amount: ");
                            scanf("%f", &amount);
                            if (amount > 0) {
                                currentUser.balance += amount;
                                updateAccount(currentUser);
                                addTransaction(currentUser.id, "Deposit", amount);
                                printf("Deposit successful\n");
                            }
                            break;

                        case 2:
                            printf("Enter amount: ");
                            scanf("%f", &amount);
                            if (amount > 0 && amount <= currentUser.balance) {
                                currentUser.balance -= amount;
                                updateAccount(currentUser);
                                addTransaction(currentUser.id, "Withdraw", amount);
                                printf("Withdraw successful\n");
                            } else {
                                printf("Insufficient balance\n");
                            }
                            break;

                        case 3:
                            printf("Current balance: %.2f\n", currentUser.balance);
                            break;

                        case 4:
                            showTransactions(currentUser.id);
                            break;
                    }

                } while (userChoice != 5);

            } else {
                printf("Invalid ID or password\n");
            }
        } else if (choice == 3) {
            exit(0);
        }
    }

    return 0;
}