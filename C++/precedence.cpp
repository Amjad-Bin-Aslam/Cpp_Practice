#include<iostream>
using namespace std;
int main()
{
    int a=20;
    int b=10;
    int c=15;
    int d=5;
    int e;
    e=(a+b)*c/d;
    cout<<"The 1st value : "<<e<<endl; //1
    e = ((a + b) * c) / d; 
    cout<<"The 2nd value : "<<e<<endl; //2
    e = (a + b) * (c / d);
    cout<<"The 3rd value : "<<e<<endl; //3
    e= a + (b * c) / d; 
    cout<<"The 4th value : "<<e<<endl; //4

}