#include<iostream>
using namespace std;


class A{
    public:
        virtual void show(){
            cout<<"Base A"<<endl;
        }
};

class B : public A{
    public:
        virtual void show(){
            cout<<"DERIVED B "<<endl;
        }
};

class D :public A{
    public:
       virtual void show(){
             cout<<"Derived D"<<endl;
       }
};

void inter(A *a1){
    a1->show();

}

int main()
{
    A a;
    B b;
    D d;

    A *ptr1= &a;
    B *ptr2= &b;
    D *ptr3= &d;

    inter(ptr1);
    inter(ptr2);

}





// class Base
// {
//     public:
//         int var_base;
//         void display(){
//             cout<<"Var of Base: "<<var_base<<endl;
//         }
// };

// class Derived: public Base
// {
//     public:
//         int var_derived;
//         void display(){
//             cout<<"Var of Base: "<<var_base<<endl;
//             cout<<"Var Of dreived: "<<var_derived<<endl;
//         }
// };

// int main()
// {
   
//     Base bs_obj;
//     Base *bs_ptr = &bs_obj;
//     // bs_ptr->var_base=10;
//     // bs_ptr->display();

//     Derived dr_obj;
//     Derived *dr_ptr = &dr_obj;
//     dr_ptr->var_derived = 5;
//     dr_ptr->var_base= 10;
//     dr_ptr->display();

    


//     return 0;
// }