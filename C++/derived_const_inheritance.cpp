#include<iostream>
using namespace std;

class Base1
{
    int data1;
        public:
            Base1(int i){
                data1=i;
                cout<<"Base1 class constructor"<<endl;
            }
    void print_data1(){
        cout<<"DATA1 :"<<data1<<endl;
    }
};

class Base2
{
    int data2;
        public:
            Base2(int i){ 
                data2=i;
                cout<<"Base2 class constructor"<<endl;
            }
    void print_data2(){
        cout<<"DATA2 :"<<data2<<endl;
    }
};

class Derived: public Base1, public Base2{
    int derived1, derived2;
    public:
    Derived(int a, int b, int c, int d):Base1(a),Base2(b){
        derived1=c;
        derived2=d;
        cout<<"Derived constructor "<<endl;
    }
    void print_data3(){
        cout<<"Derived1: "<<derived1<<endl;
        cout<<"Derived2: "<<derived2<<endl;
        // print_data2();
    }
};


int main()
{
    Derived d(1 , 2 , 3 , 4);
    // d.print_data1();
    // d.print_data3();
    d.print_data2();

    return 0;
} 