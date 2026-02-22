# Bank Account Simulator (C)

A **console-based Bank Account Simulator** written in C.  
This project allows users to create accounts, deposit, withdraw, check balance, and view transaction history. All data is stored in files for persistence.

---

## Features

- Create a bank account
- Login using ID and password
- Deposit money
- Withdraw money
- Check balance
- View transaction history
- Data saved in files (`accounts.dat` and `transactions.dat`)
- Modular structure using multiple `.c` and `.h` files

---


---

## How to Compile & Run

### Windows (using GCC / MinGW)

Open CMD in the project folder:

```bash
gcc main.c account.c transaction.c -o bank
bank

#Exemple:
==== BANK SYSTEM ====
1. Create Account
2. Login
3. Exit
Choose: 1
Enter your name: User
Set password: ******
Account created successfully! Your ID is: 1

-------------------------------------------------

==== BANK SYSTEM ====
1. Create Account
2. Login
3. Exit
Choose: 2
Enter ID: 1
Enter password: 1234
Login successful! Welcome User

1. Deposit
2. Withdraw
3. Check Balance
4. Transaction History
5. Logout
Choose: 1
Enter amount: 500
Deposit successful