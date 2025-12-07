#include<iostream>
using namespace std;

class A
{
    int a;
    public:
    void setA()
    {
        cout<<"A called"<<endl;
    }
    A(){
        cout<<"constructor called"<<endl;
        
    }
};
class B : virtual public A
{
    int a;
    public:
    void setB()
    {
        // setA();
        cout<<"B called"<<endl;
    }
};
class C : virtual public A
{
    int a;
    public:
    void setC()
    {
        setA();
        cout<<"C called"<<endl;
    }
};
class D :public B ,public C{
    public:
    void setD(){
        setB();
        setC();
        cout<<"D called"<<endl;
    }
    
};

int main()
{
    D d;
    d.setD();
    
    
}