/*Design and implement a C++ program for a basic banking system with the following
features:
1. Create a BankAccount class that represents a bank account. Each account should have
the following attributes:
// o Account holder's name
// o Account number (a unique identifier)
// o Current balance

2. Implement exception classes for the following scenarios:
// o NegativeBalanceException: This exception should be thrown when a user
// attempts to withdraw more money than their account balance, resulting in a
// negative balance.
o InvalidAmountException: This exception should be thrown when a user
attempts to deposit or withdraw a negative amount or zero.

3. Your program should provide a menu-driven interface with the following options:
// o Create a new account.
// o Deposit money into an account.
// o Withdraw money from an account.
// o Check the account balance.
// o Quit the program.

4. Implement exception handling for the following situations:
o Catch and handle exceptions related to negative balances and invalid amounts,
ensuring that the program does not crash.
o Display appropriate error messages when exceptions are caught.
o Ensure that account balances are not modified when exceptions occur.

5. Ensure that the account numbers are unique for each account created.

6. Use appropriate object-oriented programming principles to design your classes and
functions.*/

#include <iostream>
using namespace std;
class BankAccount;
class BankAccount
{
    string name;
    int accountNumber;
    long balance;
    int a;

public:
    long n;
    friend void assign_val(void);
    void display_ac_No(void);
    void set(void)
    {
        cout << endl;
        cout << endl;
        cout << "     WELCOME to SBI    " << endl;
        display_ac_No();
        cout << "Account Holder : " << name << endl;
        cout << "   PRESS 1 : Create new account" << endl;
        cout << "   PRESS 2 : Deposit money into an account" << endl;
        cout << "   PRESS 3 : Withdraw money from an account " << endl;
        cout << "   PRESS 4 : Check the account balance " << endl;
        cout << "   PRESS 5 : Quit the program. " << endl;
        int k;
        cin >> k;
        switch (k)
        {
        case 1:
            assign_val();
            break;
        case 2:
            deposit();
            break;
        case 3:
            withdraw();
            break;
        case 4:
            display_balance();
            break;
        case 5:
            Exit();
            break;
        default:
            cout << endl;
            cout << "        USER NOT FOUND" << endl;
            cout << endl;
            set();
            break;
        }
    }
    void assign_val()
    {
        int b;
        cout << "Enter Your name           :";
        cin >> name;
        cout << "Enter Your account Number :";
        cin >> accountNumber;
        cout << "Enter Your balance        :";
        cin >> balance;
        set();
        n = balance;
    }
    int deposit()
    {
        int d;
        cout << endl;
        cout << "      Enter deposite balance :";
        cin >> d;
        cout << endl;
        try
        {
            if (d > 0)
            {
                balance = balance + d;
                set();
                return balance;
            }
            else
            {
                cout << endl;
                throw "deposit of negative amount or zero is not possible...!";
                cout << endl;
            }
        }
        catch (const char *b)
        {
            cerr << b << '\n';
            set();
        }
        return balance;
    }
    int withdraw()
    {
        int d;
        cout << endl;
        cout << "      Enter withdraw balance :";
        cin >> d;
        cout << endl;
        long n;
        n = balance;

        try
        {
            if (d > 0)
            {
                balance = balance - d;

                if (balance >= 0)
                {
                    set();
                    return balance;
                }
                else
                {
                    balance = balance + d;
                    cout << endl;
                    throw "      Withdraw not possible ckeck Your balance...!";
                    cout << endl;
                }
                set();
            }
            else
            {
                cout << endl;
                throw "withdraw of negative amount or zero is not possible...!";
                cout << endl;
            }
        }
        catch (const char *b)
        {
            cerr << b << '\n';
            set();
        }
        
        return balance;
    }
    void display_balance()
    {
        cout << endl;
        cout << "      Your balance :" << balance << endl;
        cout << endl;
        set();
    }
    int Exit()
    {
        return 0;
    }
};

// out side decleration of simple function
void BankAccount::display_ac_No()
{
    cout << "Account Number : SBI945" << accountNumber << endl;
}
// out side decleration of friend function

int main()
{
    BankAccount A;
    A.assign_val();
    return 0;
}