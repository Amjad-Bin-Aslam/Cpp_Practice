#include<iostream>
using namespace std;

class sum{
    private:
    int a;
    public:
    sum operator +(sum &obj){
        sum add;
        add.a=a+obj.a;
        return add;

    }
    void putData(){
        cout<<"Enter the nmbr : "<<endl;
        cin >>a;
    }
    void showData(){
        cout<<"The nmbr is : "<<a<<endl;

    }

};
int main ()
    {
        sum c1,c2;
        c1.putData();
        c2.putData();
        sum c3=c1+c2;
        c1.showData();
        c2.showData();
        c3.showData();
        

    }