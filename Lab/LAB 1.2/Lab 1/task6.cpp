//Write a C++ program to implement a class called BankAccount
//that has private member variables for account number and balance.
//Include member functions to deposit and withdraw money from
//the account.
#include<iostream>
#include<string>

using namespace std;

class BankAccount{
    private:
    int account_num;
    int balance;
    public:
    void inputDetails();
    void deposit(int amount);
    void withdraw(int amount);
    void Display();

};
void BankAccount::inputDetails(){
        cout<<"Enter account number: ";
        cin>>account_num;
        cout<<"Enter initial balance: ";
        cin>>balance;
    }
    void BankAccount::deposit(int amount){
        if (amount < 0){
            cout<<"Invalid deposit amount\n";
        }
        else{
            balance += amount;
            cout<<"Amount deposited. Current balance: "<< balance << endl;
        }
    }
    void  BankAccount::withdraw(int amount){
        if(amount < 0){
            cout <<"Invalid withdrawal amount\n";
        }
        else if(amount>balance){
            cout<<"Insufficient balance\n";
        }
        else{
            balance -= amount;
            cout<<"Amount withdrawn. Current balance: "<<balance<<endl;
        }
    }
    

void BankAccount::Display(){
    cout<<"Account number: "<<account_num<<endl;
    cout<<"Current balance: "<<balance<<endl;
}
    
int main() {
    BankAccount acc;
    acc.inputDetails();

    int dep, wd;
    cout<<"Enter amount to deposit: ";
    cin>>dep;
    acc.deposit(dep);

    cout<<"Enter amount to withdraw: ";
    cin>>wd;
    acc.withdraw(wd);

    cout<<"Final account details:\n";
    acc.Display();

    return 0;
}
    