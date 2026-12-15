#include "saving.h"
#include <iostream>
using namespace std;

savingAccount::savingAccount(){}

savingAccount::savingAccount(string fName,string lName,
                string addr,string stat,
                string city,int num,int pin)
       {

                setFirstName(fName);
                setLastName(lName);
                setAddress(addr);
                setState(stat);
                setCity(city);
                setMobileNum(num);
                setPincode(pin);
                
        }

void savingAccount::getInfo(){
    cout << "Customer Details:" << endl;
    cout << "Full Name: " << getFirstName() << " " << getLastName() << endl
         << "Address: " << getAddress() << ", " << getState() << ", " << getCity() << endl
         << "Mobile: " << getMobileNum() << endl
         << "Pincode: " << getPinCode() << endl;
}




