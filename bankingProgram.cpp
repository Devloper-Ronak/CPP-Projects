#include <iostream>
#include <iomanip>
using namespace std;

void showBalance(double balance);
double deposit();
double withdraw(double balance);
int main(){
    double balance = 87;
    int choice = 0;
    do { cout<<"Enter your choice: "<<endl;
    cout<<"1 show balance"<<endl;
    cout<<"2 Deposit Money"<<endl;
    cout<<"3 withdraw money"<<endl;
    cout<<"4 exit"<<endl;
    cin>>choice;
    switch(choice){
        case 1: showBalance(balance);
        break;
        case 2:
        balance = balance + deposit();
        showBalance(balance);
        break;
        case 3: 
        balance -= withdraw(balance);
        showBalance(balance);
        break;
        case 4:
        cout<<"Thanks for visiting!"<<endl;
        break;
    }
    }
    while(choice!=4);
        
    return 0;
} void showBalance(double balance){
    cout<<"Your balance is: $ "<<balance<<endl;
}
double deposit(){
    double amount = 0;
    cout<<"enter amount to deposit: ";
    cin>>amount;
    return amount;
}
double withdraw(double balance){
    double amount = 0;
    cout<<"enter amount to be withdrawn: ";
    cin>>amount;
    if (amount>balance){
        cout<<"insufficient funds!"<<endl;
        return 0;
    }
    else{
    return amount;
    }
}
