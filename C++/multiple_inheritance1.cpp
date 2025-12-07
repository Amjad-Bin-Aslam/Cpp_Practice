#include<iostream>
using namespace std;

class Base1
{
    protected:
        int base1int;
    public:
        void set_base1int(int a){
            base1int=a;
        }    
};     

class Base2
{
    protected:
        int base2int;
    public:
        void set_base2int(int a){
            base2int=a;
        }    
}; 

class Derived : public Base1 , public Base2
{
    public:
        void show(){
            cout<<"Base 1: "<<base1int<<endl;
            cout<<"Base 2: "<<base2int<<endl;
            cout<<"The sum: "<<base1int+base2int<<endl;
        }
};

int main()
{
    Derived dr;
    dr.set_base1int(5);
    dr.set_base2int(7);
    dr.show();
    return 0;
}