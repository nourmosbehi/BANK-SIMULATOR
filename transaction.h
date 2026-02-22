#ifndef TRANSACTION_H
#define TRANSACTION_H

typedef struct {
    int accountId;
    char type[10];
    float amount;
} Transaction;

void addTransaction(int accountId, char type[], float amount);
void showTransactions(int accountId);

#endif