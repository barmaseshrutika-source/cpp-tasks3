/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    
    BankAccount() {
        balance = 0;
    }

    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }

    void withdraw(double amount) {
        if(amount > balance) {
            cout << "Insufficient balance!\n";
        } else if(amount <= 0) {
            cout << "Invalid amount!\n";
        } else {
            balance -= amount;
            cout << "Amount withdrawn successfully!\n";
        }
    }

    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;
    int choice;
    double amount;

    do {
        cout << "\n===== Bank Menu =====\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 3:
                account.checkBalance();
                break;

            case 4:
                cout << "Thank you for using the Bank System!\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while(choice != 4);

    return 0;
}
