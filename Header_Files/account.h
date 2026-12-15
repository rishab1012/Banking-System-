#pragma ones
#include <string>
using namespace std;

class Account{
     private:
        int mobileNum,pinCode;
        float balance;
        std::string firstName,lastName,address,state,city;
   

      public:
        void deposit(int);
        int getBalance();
        int withdraw(int);
        Account();
      
     protected:
        virtual void getInfo()=0;
        void setFirstName(string);
        void setLastName(string);
        void setAddress(string);
        void setState(string);
        void setCity(string);
        void setMobileNum(int);
        void setPincode(int);
        string getFirstName();
        string getLastName();
        string getAddress();
        string getState();
        string getCity();
        int getMobileNum();
        int getPinCode(); 
};