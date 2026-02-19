#include <iostream>
using namespace std;

class BankAccount {
private:
    static float interestRate; 

public:
    
    BankAccount() { }

    static void changeRate(float newRate) {
        interestRate = newRate;
    }

    void showRate() const {
        cout << "Current Interest Rate = " << interestRate << "%" << endl;
    }
};

float BankAccount::interestRate = 0;

int main() {
    BankAccount b1, b2, b3;

    cout << "Initial rates:\n";
    b1.showRate();
    b2.showRate();
    b3.showRate();

    float newRate;
    cout << "\nEnter new Interest Rate: ";
    cin >> newRate;
    BankAccount::changeRate(newRate); 

    cout << "\nUpdated rates:\n";
    b1.showRate();
    b2.showRate();
    b3.showRate();

    return 0;
}
