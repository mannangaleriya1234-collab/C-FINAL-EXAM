
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    float balance;
    string ownerName;

public:
    
    BankAccount(int accNo, string name, float bal)
    {
        accountNumber = accNo;
        ownerName = name;
        balance = bal;
    }

    
    void credit(float amount)
    {
        balance = balance + amount;
        cout << "Amount Credited: " << amount << endl;
    }

    
    void debit(float amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Debited: " << amount << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount b1(1001, "Mannan", 5000);

    cout << "Initial Details:" << endl;
    b1.display();

    b1.credit(2000);
    b1.debit(1500);

    cout << endl << "Updated Details:" << endl;
    b1.display();

    return 0;
}