#pragma once
#include <string>
using namespace std;

class Account{
     private:
        string mobileNum,pinCode;
        float balance;
        std::string firstName,lastName,address,state,city;
   

      public:
        virtual void deposit(int);
        virtual int getBalance();
        virtual int withdraw(int);
        virtual void createAcc(string,string,
                string,string,
                string,string,string);
        Account();
        virtual ~Account() = default;
      
     protected:
        virtual void getInfo()=0;
        void setFirstName(string);
        void setLastName(string);
        void setAddress(string);
        void setState(string);
        void setCity(string);
        void setMobileNum(string);
        void setPincode(string);
        string getFirstName();
        string getLastName();
        string getAddress();
        string getState();
        string getCity();
        string getMobileNum();
        string getPinCode(); 
};