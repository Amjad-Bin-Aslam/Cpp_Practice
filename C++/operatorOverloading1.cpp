#include<iostream>
using namespace std;

class numbers
{
    private:
    int num1,num2;
    public:
    // numbers(int a, int b)
    // {
    //     num1=a;
    //     num2=b;
    // }
    void operator +=(numbers &obj)
    {
        //numbers obj2;
        num1=num1+obj.num1;
        num2=num2+obj.num2;
        //return obj2;
    }
    void get()
    {
        cout<<"Enter the number 1 : ";
        cin>>num1;
        cout<<"Enter the number 2 : ";
        cin>>num2;
    }
    void show()
    {
        cout<<"Number 1 : "<<num1<<endl;
        cout<<"Number 2 : "<<num2<<endl;
    }
};

int main(){
    numbers c1,c2,c3;
    c1.get();
    cout<<"_______________"<<endl;
    c1.show();
    c2.get();
    cout<<"_______________"<<endl;
    c2.show();
    c3=c2;
    cout<<"_______________"<<endl;
    c3.show();
    return 0;
}