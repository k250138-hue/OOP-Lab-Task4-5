#include <iostream>
using namespace std;

class Account {
private:
    string accountHolder;
    double balance;

public:
    static string bankName;
    static double interestRate;

    Account(string name, double bal) {
        accountHolder = name;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
        cout << amount << " deposited into " << accountHolder << "'s account.\n";
    }

    void showBalance() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Bank Name: " << bankName << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Balance: " << balance << endl;
        cout << "------------------------\n";
    }
};

string Account::bankName = "National Bank";
double Account::interestRate = 5.0;

int main() {

    Account acc1("Ali", 1000);
    Account acc2("Ahmed", 2000);
    Account acc3("Sara", 3000);

    acc1.deposit(500);
    acc2.deposit(1000);
    acc3.deposit(1500);

    cout << "\nAfter Deposits:\n\n";

    acc1.showBalance();
    acc2.showBalance();
    acc3.showBalance();

    cout << "Changing interest rate for all accounts...\n\n";
    Account::interestRate = 7.5;

    acc1.showBalance();
    acc2.showBalance();
    acc3.showBalance();

    return 0;
}
