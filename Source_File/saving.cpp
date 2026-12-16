#include "saving.h"
#include <iostream>
using namespace std;

savingAccount::savingAccount(){}


void savingAccount::getInfo(){
    cout << "Customer Details:" << endl;
    cout << "Full Name: " << getFirstName() << " " << getLastName() << endl
         << "Address: " << getAddress() << ", " << getState() << ", " << getCity() << endl
         << "Mobile: " << getMobileNum() << endl
         << "Pincode: " << getPinCode() << endl;
}

void savingAccount::getFullDetails(){
     this->getInfo();
     cout<<"Current Balance is:"<<this->getBalance()<<endl;
}


