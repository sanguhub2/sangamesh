#include <iostream>
#include <string.h>
#include <random>
using namespace std;

// lower case
// upper case
// camel case
// pascal case
// snake case

class BankAccount
{
private:
    int ac_number;
    float balance;

public:
    string name;
    string email_id;
    long phone;
    string bank;
    string branch;

    void createAccount(string custname, string email, long mobile)
    {
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<int> dist(111111, 999999);
        ac_number = dist(gen);
        name = custname;
        email_id = email;
        phone = mobile;

        bank = "SBI";
        branch = "Bangalore";
        cout << "Thank YOu for creating an account in" << bank << " at " << branch << " branch.\n";
        cout << "Your Account Details are as follows:\n ";
        cout << "Account Number: " << ac_number << endl;
        cout << "Name: " << name << endl;
        cout << "Email ID: " << email_id << endl;
        cout << "Phone: " << phone << endl;
    }
    int askAccountDetails()
    {
        int acNum;
        string pass;
        cout << "Enter your Account Number: ";
        cin >> acNum;
        cout << "Enter your Password: ";
        cin >> pass;
        if (acNum == ac_number && pass == "password123")
        {
            cout << "Login successful! Welcome, " << name << ".\n";
            return true;
        }
        else
        {
            cout << "Invalid Account Number or Password. Please try again.\n";
            return false;
        }
    }
    void deposit()
    {
        float amount;

        if (askAccountDetails())
        {
            cout << "Enter the amount to deposit: ";
            cin >> amount;
            balance += amount;

            cout << "Deposit successful! Your new balance is: " << balance << endl;
        }
        else
        {
            cout << "Deposit failed. Please check your account details and try again.\n";
        }
    }
    void withdraw()
    {
        float amount;

        if (askAccountDetails())
        {
            cout << "Enter the amount to withdraw: ";
            cin >> amount;
            if (amount > balance)
            {
                cout << "Insufficient balance. Withdrawal failed.\n";
            }
            else
            {
                balance -= amount;
                cout << "Withdrawal successful! Your new balance is: " << balance << endl;
            }
        }
        else
        {
            cout << "Withdrawal failed. Please check your account details and try again.\n";
        }
    }

    void checkbalance()
    {
        if (askAccountDetails())
        {
            cout << "Your current balance is: " << balance << endl;
        }
        else
        {
            cout << "Unable to retrieve balance. Please check your account details and try again.\n";
        }
    }
};
int main()
{
    BankAccount account1;
    account1.createAccount("Shiva", "shiva@example.com", 1234567890);
    account1.deposit();
    account1.withdraw();
    account1.withdraw();
    account1.deposit();
    account1.checkbalance();
}
