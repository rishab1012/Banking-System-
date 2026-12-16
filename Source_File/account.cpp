#include "account.h"
#include <string>
#include<iostream>
using namespace std;

Account::Account(){
    balance=0;
}

void Account::deposit(int amount){
    if(amount>0)
        balance+=amount;
}

int Account::getBalance(){
       return balance;
}

int Account::withdraw(int amount){
    if(amount > 0){
       if(amount > balance){
          cout<<"Insufficient balance";
       }else{
          balance -= amount;
          return balance;
       }
    }
    return 0;   
}

void Account::createAcc(string fName,string lName,
                string addr,string stat,
                string city,long long int num,int pin){

          setFirstName(fName);
                setLastName(lName);
                setAddress(addr);
                setState(stat);
                setCity(city);
                setMobileNum(num);
                setPincode(pin);           
     
}

void Account::setFirstName(string firstName){
    this->firstName = firstName;
}

void Account::setLastName(string lastName){
    this->lastName=lastName;
}

void Account::setAddress(string address){
    this->address=address;
}

void Account::setState(string state){
    this->state=state;
}

void Account::setCity(string city){
    this->city=city;
}

void Account::setMobileNum(long long int mobileNum){
    this->mobileNum=mobileNum;
}

void Account::setPincode(int pinCode){
    this->pinCode=pinCode;
}

string Account::getFirstName(){
    return firstName;
}

string Account::getLastName(){
    return lastName;
}

string Account::getAddress(){
    return address;
}

string Account::getState(){
    return state;
}

string Account::getCity(){
    return city;
}

long long int Account::getMobileNum(){
    return mobileNum;
}

int Account::getPinCode(){
    return pinCode;
}