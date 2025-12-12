// 3. Create menu driven program for Simple Bank Account:
// Write a C++ class named 'Account' with data members:
// ‘name’, 'accountNumber' and 'balance'.
// Include member functions to do the following:
//  To assign initial values.
//  To deposit an amount.
//  To withdraw an amount after checking the balance.
// (Ensure that the balance
// remains positive)
//  To display account number and balance
// 3. Create menu driven program for Simple Bank Account:
// Write a C++ class named 'Account' with data members:
// ‘name’, 'accountNumber' and 'balance'.
// Include member functions to do the following:
//  To assign initial values.
//  To deposit an amount.
//  To withdraw an amount after checking the balance.
// (Ensure that the balance
// remains positive)
//  To display account number and balance
#include <iostream>
using namespace std;
class Account;
class Account
{
  string name;
  int accountNumber;
  long balance;
public:
  int deposit()
  {
    int d;
    cout << "Enter deposite balance :";
    cin >> d;
    balance = balance + d;
    set();
    return balance;
  }
  int withdraw()
  {
    int d;
    cout << "Enter withdraw balance :";
    cin >> d;
    long n;
    n=balance;
    balance = balance - d;
    if (balance >= 0)
    { 
      set();
      return balance;
    }
    else
    {
      cout << "Withdraw not possible ckeck Your balance...!"<<endl;
      balance = balance + d;
      set();
      return n;
    } 
  }
  void display_ac_No(void){
  cout << "Account Number : SBI945" << accountNumber << endl;
}
  int Exit(){
    return 0;
  }
  void display_balance()
{
  cout << "Your balance :" << balance << endl;
  set();
}
  void set(void)
  { cout<<endl;
    cout << "     WELCOME to SBI    " << endl;
    int k;
    display_ac_No();
    cout << "Account Holder : " << name << endl;
    cout << "   PRESS 1 : Check balance" << endl;
    cout << "   PRESS 2 : Check deposite" << endl;
    cout << "   PRESS 3 : Check withdraw " << endl;
    cout << "   PRESS 4 : Reset " << endl; 
    cout << "   PRESS 5 : Exit " << endl;
    cin >> k;
    switch (k)
    {
    case 1:
      display_balance();
      break;
    case 2:
      deposit();
      break;
    case 3:
      withdraw();
      break;
    case 4:
      set();
      break;
    case 5:
      Exit();
      break;
    default:
      cout << "        USER NOT FOUND" << endl;
      set();
      break;
    }
  }
  void assign_val()
  {
    int n;
    cout << "Enter Your name : ";
    cin >> name;
    cout << "Enter Your account Number :";
    cin >> accountNumber;
    cout << "Enter Your balance :";
    cin >> balance;
    n = balance;
  }
};
int main()
{
  Account A;
  A.assign_val();
  A.set();
  return 0;
}