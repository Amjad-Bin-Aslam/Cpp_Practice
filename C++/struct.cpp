#include<iostream>
using namespace std;

typedef struct Emp{
    int eId;
    string eName;
    char favCahr;
}ep;

int main(){
   ep zain;
   zain.eId=123;
   zain.eName="zainu";
   zain.favCahr='Z';
   cout<<zain.eId <<endl;
   cout <<zain.eName <<endl;
   cout << zain.favCahr <<endl; 
    return 0;
}