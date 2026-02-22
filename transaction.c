#include <stdio.h>
#include <string.h>
#include "transaction.h"

void addTransaction(int accountId, char type[], float amount) {
    FILE *file = fopen("transactions.dat", "ab");
    if (!file) return;

    Transaction t;
    t.accountId = accountId;
    strcpy(t.type, type);
    t.amount = amount;

    fwrite(&t, sizeof(Transaction), 1, file);
    fclose(file);
}

void showTransactions(int accountId) {
    FILE *file = fopen("transactions.dat", "rb");
    if (!file) return;

    Transaction t;
    printf("\n--- Transaction History ---\n");
    while (fread(&t, sizeof(Transaction), 1, file)) {
        if (t.accountId == accountId) {
            printf("%s: %.2f\n", t.type, t.amount);
        }
    }

    fclose(file);
}