#include<iostream>
using namespace std;
int main()
{
    int a=5;
    int b=6;
    cout<<"Logical and operator : "<<((a==b)&&(a<b))<<endl;
    cout<<"Logical OR operator : "<<((a==b)||(a>b))<<endl;
    cout<<"Logical Not Operatir : "<<(!(a<b))<<endl;
    return 0;

}