#include<iostream>
using namespace std;
#include "../Header_Files/saving.h"

int main(){
      
    savingAccount user1("Rishab","Salgaonkar",
                        "Pixem_dongri","Goa","vasco",
                    98342280,3802);


    user1.deposit(1500);
    user1.deposit(2000);
    cout<<"User balance is:"<<user1.getBalance()<<endl;
    user1.withdraw(3000);
    cout<<"User balance after withdrawal is:"<<user1.getBalance()<<endl;
}