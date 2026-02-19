#include <iostream>
#include <string>
using namespace std;

class Branch
{
private:
    string branchName;
    string branchCity;

public:
    Branch(string name, string city)
    {
        branchName = name;
        branchCity = city;
    }

    string getBranchName() const
    {
        return branchName;
    }

    string getBranchCity() const
    {
        return branchCity;
    }
};

class Account
{
private:
    string accountHolderName;
    double accountBalance;
    Branch* associatedBranch;
    static string bankName;
    static float interestRate;

public:
    Account(string holderName, double balance, Branch* branch)
    {
        accountHolderName = holderName;
        accountBalance = balance;
        associatedBranch = branch;
    }

    static void updateInterestRate(float newRate)
    {
        interestRate = newRate;
    }

    void depositAmount(double amount)
    {
        accountBalance += amount;
    }

    void showBalance() const
    {
        cout << "Bank Name: " << bankName << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Branch: " << associatedBranch->getBranchName() << endl;
        cout << "City: " << associatedBranch->getBranchCity() << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Balance: " << accountBalance << endl;
        cout << endl;
    }
};

string Account::bankName = "National Bank";
float Account::interestRate = 5.0;

int main()
{
    Branch branchOne("Main Branch", "Lahore");
    Branch branchTwo("City Branch", "Karachi");

    Account accounts[3] = {
        Account("Ali", 10000, &branchOne),
        Account("Ahmed", 15000, &branchTwo),
        Account("Sara", 20000, &branchOne)
    };

    accounts[0].depositAmount(2000);
    accounts[1].depositAmount(3000);
    accounts[2].depositAmount(4000);

    for (int i = 0; i < 3; i++)
    {
        accounts[i].showBalance();
    }

    cout << "Updating Interest Rate to 7.5%" << endl << endl;
    Account::updateInterestRate(7.5);

    for (int i = 0; i < 3; i++)
    {
        accounts[i].showBalance();
    }

    return 0;
}
