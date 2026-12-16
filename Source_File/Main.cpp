#include<iostream>
using namespace std;
#include "../Header_Files/saving.h"
#include "../Header_Files/helper.h"

int main(){
      
    int flag=1;
    string fname,lname,addres,state,city,num,num_check,pin;
    int option,amount;
    savingAccount* ptr = new savingAccount;
    
while(flag){

    cout<<endl
        <<"select your transaction options:"<<endl
        <<"1.Create your account"<<endl
        <<"2.Deposit in your account"<<endl
        <<"3.Withdraw from your account"<<endl
        <<"4.Check balance from your account"<<endl
        <<"5.Account Info."<<endl
        <<"6.Exit"<<endl;
        cin>>option;

            switch (option) {
            case 1:
            cout<<endl<<"Enter first Name:"<<endl;
            cin>>fname;
            cout<<"last name:"<<endl;
            cin>>lname;
            cout<<"Address:"<<endl;
            getline(cin>> ws,addres);
            cout<<"State:"<<endl;
            cin>>state;
            cout<<"City:"<<endl;
            cin>>city;
            cout<<"Phone number:"<<endl;
            cin>>num_check;
            num=vaildNumberChecker(num_check);
            cout<<"Pin code number:"<<endl;
            cin>>num_check;
            pin=vaildPinCodeChecker(num_check);
            ptr->createAcc(fname,lname,addres,state,city,num,pin);
            break;
            
            case 2:
            cout<<"Enter the amount to deposit"<<endl;
            cin>>amount;
            ptr->deposit(amount);
            break;

            case 3:
            cout<<"Enter the amount to drawl amount"<<endl;
            cin>>amount;
                ptr->withdraw(amount);
            break;

            case 4:
            cout<<"Current balance is:"<<ptr->getBalance()<<endl;
            break;

            case 5:
            ptr->getFullDetails();
            break;

            case 6:
             flag=0;
             delete ptr;
             break;

            default:
            cout<<endl<<"Select approiate options"<<endl;
                break;
            }
        
     }
    
}
