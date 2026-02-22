#ifndef ACCOUNT_H
#define ACCOUNT_H

typedef struct {
    int id;
    char name[50];
    char password[20];
    float balance;
} Account;

void createAccount();
int login(Account *loggedInUser);
void updateAccount(Account updatedAccount);

#endif