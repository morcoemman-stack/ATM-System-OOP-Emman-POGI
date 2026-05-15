#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

class Account {
public:
    string name = "emman";
    string pin = "12345";
    double balance = 5000;

    void checkBalance() {
        cout << "Balance: " << balance << endl;
    }

    void deposit(double amt) {
        balance += amt;
        cout << "Deposited!\n";
    }

    void withdraw(double amt) {
        if (amt > balance)
            cout << "Insufficient balance!\n";
        else {
            balance -= amt;
            cout << "Withdraw Successful!\n";
        }
    }

    void changePIN() {
        cout << "Enter new PIN: ";
        cin >> pin;
        cout << "PIN changed successfully!\n";
    }
};

int main() {
    Account acc;
    string user, p;
    int choice;
    double amt;

    cout << "=== ATM SYSTEM ===\n";
    cout << "Username: ";
    cin >> user;
    cout << "PIN: ";
    cin >> p;

    if (user != acc.name || p != acc.pin) {
        cout << "Invalid Login!";
        return 0;
    }

    do {
        cout << "\n1.Check Balance\n";
        cout << "2.Deposit\n";
        cout << "3.Withdraw\n";
        cout << "4.Change PIN\n";
        cout << "5.Exit\n";

        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            acc.checkBalance();
            break;

        case 2:
            cout << "Amount: ";
            cin >> amt;
            acc.deposit(amt);
            break;

        case 3:
            cout << "Amount: ";
            cin >> amt;
            acc.withdraw(amt);
            break;

        case 4:
            acc.changePIN();
            break;

        case 5:
            cout << "Thank you!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}