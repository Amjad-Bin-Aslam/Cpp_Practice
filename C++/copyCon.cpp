#include<iostream>
using namespace std;

class Number{
    int a=0 ;
    public:
    Number(){}
    Number(int num){
        a=num;
    }
     Number(Number &obj){
        a=obj.a;
    }
    void displayDetails(){
        cout<<"The Value of object is : "<<a<<endl;
    }
};
int main ()
{
    Number x(50),y,z(45);
    Number n1(3);
    x.displayDetails();
    y.displayDetails();
    z.displayDetails();
    Number z2(x);
    z2.displayDetails();
    n1.displayDetails();
}