#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Account {
    int accountNumber;
    string name;
    double balance;

public:
    void createAccount() {
        cout << "\nEnter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Account Holder Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void showAccount() {
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nAccount Holder: " << name;
        cout << "\nBalance: " << balance << "\n";
    }

    void deposit(double amount) {
        balance += amount;
        cout << "\nAmount Deposited Successfully!\n";
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "\nAmount Withdrawn Successfully!\n";
        } else {
            cout << "\nInsufficient Balance!\n";
        }
    }

    int getAccountNumber() { return accountNumber; }
    double getBalance() { return balance; }
    string getName() { return name; }
};

// ---------- MAIN PROGRAM ----------
int main() {
    Account acc;
    int choice;
    double amount;

    cout << "===== Bank Management System =====\n";

    acc.createAccount();

    do {
        cout << "\n1. Show Account Details";
        cout << "\n2. Deposit Money";
        cout << "\n3. Withdraw Money";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                acc.showAccount();
                break;
            case 2:
                cout << "Enter Amount to Deposit: ";
                cin >> amount;
                acc.deposit(amount);
                break;
            case 3:
                cout << "Enter Amount to Withdraw: ";
                cin >> amount;
                acc.withdraw(amount);
                break;
            case 4:
                cout << "\nExiting Program... Thank you!\n";
                break;
            default:
                cout << "\nInvalid Choice!\n";
        }
    } while (choice != 4);

    return 0;
}
