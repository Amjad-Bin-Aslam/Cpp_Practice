#include<iostream>
using namespace std;

class complex
{
    int real;
    int img;
    public:
    void get()
    {
        cout<<"Enter the real : ";
        cin>>real;
        cout<<"Enter the imaginary : ";
        cin>>img;
    }
    void show()
    {
        cout<<real<<"+"<<img<<"i"<<endl;
    }
    complex operator+(complex &obj1)
    {
        complex obj2;
        obj2.img=img+obj1.img;
        obj2.real=real+obj1.real;
        return obj2;
    }


};

int main()
{
    complex obj1,obj2,obj3;
    obj1.get();
    cout<<"______________"<<endl;
    obj1.show();
    obj2.get();
    cout<<"______________"<<endl;
    obj2.show();
    obj3=obj1+obj2;
    cout<<"______________"<<endl;
    obj3.show();
    return 0;
}