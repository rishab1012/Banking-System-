#include<iostream>
using namespace std;
#include "helper.h"

string vaildNumberChecker(string data){
    bool lock=true;
    while(lock){
        if(data.length() <10 && lock){
            cout<<"Enter valid Phone number:";
            cin>>data;
        }else{
            lock=false;
        }
    }
    return data;
}

string vaildPinCodeChecker(string data){
    bool lock=true;
    while(lock){
        if( data.length() <=5 && lock){
            cout<<"Enter valid Pin Code number:";
            cin>>data;
        }else{
            lock=false;
        }
    }
    return data;
}