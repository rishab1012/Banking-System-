#include<iostream>
using namespace std;
#include "../Header_Files/saving.h"

int main(){
      
    int flag=1;
    string fname,lname,addres,state,city;
    int pin,option,amount;
    long long int num;
    savingAccount* ptr = new savingAccount;
    
while(flag){

    cout<<endl
        <<"select your transcation options:"<<endl
        <<"1.Create your account"<<endl
        <<"2.Deposite in your account"<<endl
        <<"3.Withdraw from your account"<<endl
        <<"4.Check balance from your account"<<endl
        <<"5.Account Info."<<endl
        <<"6.Exist"<<endl;
        cin>>option;
    

            switch (option) {
            case 1:
            cout<<endl<<"Enter first Name,last name ,address,state,city, phone number,pincode"<<endl;
            cin>>fname>>lname>>addres>>state>>city>>num>>pin;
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
            cout<<"Select approiate options";
                break;
            }
        
     }
    
}