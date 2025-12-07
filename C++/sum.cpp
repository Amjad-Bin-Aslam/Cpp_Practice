#include<iostream>
using namespace std;
int x=5; //global variables
int main()
{
     int x=7; // local varaiblea
     int a=10;
     int b=12;
     int sum=a+b;
     cout<<"The sum is : "<<sum<<endl;
     cout<<"The value of local var is :"<<x<<endl;
     cout<<"the value of global var is :"<<::x;

}