#pragma once
#include <string>
using namespace std;

class Account{
     private:
        int pinCode;
        long long int mobileNum;
        float balance;
        std::string firstName,lastName,address,state,city;
   

      public:
        virtual void deposit(int);
        virtual int getBalance();
        virtual int withdraw(int);
        virtual void createAcc(string,string,
                string,string,
                string,long long int,int);
        Account();
        virtual ~Account() = default;
      
     protected:
        virtual void getInfo()=0;
        void setFirstName(string);
        void setLastName(string);
        void setAddress(string);
        void setState(string);
        void setCity(string);
        void setMobileNum(long long int);
        void setPincode(int);
        string getFirstName();
        string getLastName();
        string getAddress();
        string getState();
        string getCity();
        long long int getMobileNum();
        int getPinCode(); 
};