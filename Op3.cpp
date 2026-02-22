#include<iostream>
using namespace std;

class bankAccount{
    private:
    string accountHolderName;
    int accountNumber;
    double balance;
    public:
    void inputDetails(){
        cout<<"Enter the Account Holder name , account number, balance:"<<endl;
        
        cin>>accountHolderName>>accountNumber>>balance;

    }
 void deposit(double amount) {
    balance += amount;
}
void withdraw(double amount) {
    if (amount <= balance) {
        balance -= amount;
    } else {
        cout << "Insufficient balance";
    }
}
    
    void displayDetails(){
        
        cout<<" Account Holder name :"<<accountHolderName<<endl;
        cout<<" Account Number:"<<accountNumber<<endl;
    
        cout<<"balance :"<<balance;


    }
   

};

int main(){
    bankAccount b1;
    b1.inputDetails();

     double amt;

    cout << "\nEnter amount to deposit: ";
    cin >> amt;
    b1.deposit(amt);

    cout << "Enter amount to withdraw: ";
    cin >> amt;
    b1.withdraw(amt);
    b1.displayDetails();
    return 0;

    
}