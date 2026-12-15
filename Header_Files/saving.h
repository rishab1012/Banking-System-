#pragma ones
#include "account.h"

using namespace std;

class savingAccount : public Account {

      public:
      savingAccount();
      savingAccount(string,string,
                    string,string,
                    string,int,int);
      void getInfo();
};

