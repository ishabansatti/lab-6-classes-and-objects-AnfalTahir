#include <iostream>
using namespace std;
class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;
public:
    BankAccount(string accNo, double bal, int p) {
        accountNumber = accNo;
        balance = bal;
        pin = p;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }
    void withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            cout << "Incorrect PIN!" << endl;
            return;
        }
        if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
            return;
        }
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
            return;
        }
        balance -= amount;
        cout << "Withdrawn: " << amount << endl;
    }
    double getBalance() const {
        return balance;
    }
};
int main() {
    BankAccount acc("PK12345", 1000.0, 1234);
    acc.deposit(500);
    acc.withdraw(300, 1234);     // correct PIN
    acc.withdraw(2000, 1234);    // insufficient balance
    acc.withdraw(100, 1111);     // wrong PIN
    cout << "Current Balance: " << acc.getBalance() << endl;
    return 0;
}
