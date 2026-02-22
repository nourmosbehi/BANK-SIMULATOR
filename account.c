#include <stdio.h>
#include <string.h>
#include "account.h"

void createAccount() {
    FILE *file = fopen("accounts.dat", "ab");
    FILE *readFile = fopen("accounts.dat", "rb");
    Account acc, temp;
    int lastId = 0;

    if (readFile != NULL) {
        while (fread(&temp, sizeof(Account), 1, readFile)) {
            lastId = temp.id;
        }
        fclose(readFile);
    }

    acc.id = lastId + 1;

    printf("Enter your name: ");
    scanf(" %[^\n]", acc.name);

    printf("Set password: ");
    scanf("%s", acc.password);

    acc.balance = 0;

    fwrite(&acc, sizeof(Account), 1, file);
    fclose(file);

    printf("Account created successfully! Your ID is: %d\n", acc.id);
}

int login(Account *loggedInUser) {
    int id;
    char password[20];

    printf("Enter ID: ");
    scanf("%d", &id);

    printf("Enter password: ");
    scanf("%s", password);

    FILE *file = fopen("accounts.dat", "rb");
    if (!file) return 0;

    Account acc;
    while (fread(&acc, sizeof(Account), 1, file)) {
        if (acc.id == id && strcmp(acc.password, password) == 0) {
            *loggedInUser = acc;
            fclose(file);
            return 1;
        }
    }

    fclose(file);
    return 0;
}

void updateAccount(Account updatedAccount) {
    FILE *file = fopen("accounts.dat", "rb+");
    if (!file) return;

    Account acc;
    while (fread(&acc, sizeof(Account), 1, file)) {
        if (acc.id == updatedAccount.id) {
            fseek(file, -sizeof(Account), SEEK_CUR);
            fwrite(&updatedAccount, sizeof(Account), 1, file);
            break;
        }
    }

    fclose(file);
}