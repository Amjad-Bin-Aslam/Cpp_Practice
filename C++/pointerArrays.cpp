#include<iostream>
using namespace std;

int main(){
    string name[5]={"Zain", "Ali" ,"Amjad" ,"Khan"};
    for(int i=0; i<4; i++){
        cout<<name[i]<<endl;
    }
    cout<<"\t__________POINTERS____________"<<endl;
    string* p= name;
    cout<<*p<<endl;
    cout<<*(p+1)<<endl;
    cout<<*(p++)<<endl;
    cout<<*p<<endl;
    cout<<*(++p)<<endl;
    cout<<*(p)<<endl;
    cout<<*(p++)<<endl;
    cout<<*(p);


    return 0;
}