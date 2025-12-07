#include<iostream>
using namespace std;

class student
{
    protected:
        string name;
        string address;
    public:
        virtual void set(string name1, string add){
                name = name1;
                address= add;            
        }
        virtual void get(){
            cout<<"Name: "<<name<<endl;
            cout<<"Address: "<<address<<endl;
        }
};

class Marks: public student
{
    protected:
        double total;
        double obt;
    public:
        virtual void set(double t, double ob){
            total = t;
            obt = ob;
        }
        virtual void get(){
            cout<<"Total: "<<total<<endl;
            cout<<"OBTAINED: "<<obt<<endl;
        }
};


class Result: public student
{
    public:
        float percentage;
    virtual void set(float perc){
        percentage = perc;
    }

    virtual void get(){

        cout<<"Percentage: " <<percentage<<endl;

    }
};

void inter_fun(student *st){
    st->get();
}

int main()
{
    student st;
    Marks mr;
    Result res;

    student *ptr1 = &st;
    Marks *ptr2 = &mr;
    Result *ptr3= &res;

    ptr1->set("Zain", "Lahore");
    ptr2->set(98 , 100);
    ptr3->set(90.9);

    inter_fun(ptr1);
    inter_fun(ptr2);
    inter_fun(ptr3);
}



// class Student
// {
//     protected:
//         string name;
//         string address;
//     public:
//         virtual void set(){
//             cout<<"Enter Name: ";
//             cin>>name;
//             cout<<"Enter Marks: ";
//             cin>>address;
//         }
//         virtual void get(){
//             cout<<"Name is: "<<name<<endl;
//             cout<<"Address is: "<<address<<endl;
//         }
// };

// class Marks: public Student{
//     protected:
//         int total;
//         int obtained;
//     public:
//         virtual void set(){
//             cout<<"Enter Total: ";
//             cin>>total;
//             cout<<"Enter Obtained: ";
//             cin>>obtained;
//         }
//         virtual void get(){
//             cout<<"Total is: "<<total<<endl;
//             cout<<"Obtained is: "<<obtained<<endl;
//         }

// };

// class Result: public Student 
// {
//     private:
//         float percentage;
//     public:
//         virtual void set(){
//             cout<<"Enter perc: ";
//             cin>>percentage;
//         }
//         virtual void get(){
//             cout<<"Percentage is: "<<percentage<<endl;
//         }
// };

// void inter_func(Student *a1){
//     // a1->set();
//     a1->get();
// }

// int main()
// {
//     Student st;
//     Marks mr;
//     Result res;

//     Student *ptr1 = &st;
//     Marks *ptr2  = &mr;
//     Result *ptr3 = &res;

//     ptr1->set();
//     ptr2->set();
//     ptr3->set();

//     inter_func(ptr1);
//     inter_func(ptr2);
//     inter_func(ptr3);
// }










// class A{
//     private:
//         int num1;
//     public:
//         void set(int a){
//             num1=a;
//         }
//         virtual void  display(){
//             cout<<"BASE A: "<<num1<<endl;
//         }
// };

// class B: public A{
//     private:
//         int num2;
//     public:
//         void set(int b){
//             num2 = b;
//         }
//         virtual void display(){
//             cout<<"DER B: "<<num2<<endl;
//         }
// };

// class D:  public A{
//     private:
//         int num3;
//     public:
//         void set(int c){
//             num3 = c;
//         }
//         virtual void display(){
//             cout<<"DER D: "<<num3<<endl;
//         }
// };

// void intermediate_func(A *a1){
//     a1->display(); 
// }


// int main()
// {
//     A a;
//     B b;
//     D d;

//     A *ptr1=&a;
//     B *ptr2=&b;
//     D *ptr3=&d;

//     ptr1->set(10);
//     intermediate_func(ptr1);
//     // ptr1->display();

//     ptr2->set(20);
//     intermediate_func(ptr2);
//     // ptr2->display();


//     ptr3->set(30);
//     intermediate_func(ptr3);
//     // ptr3->display();

//     return 0;
// }












// class A
// {
//     int var_a;
//     public:
//         void set_A(int x){
//             var_a=x;
//         }
//         void dsiplay()
//         {
//             cout<<"VAR_A: "<<var_a<<endl;
//         }
// };
// class B:public A
// {
//     int var_b;
//     public:
//         void set_B(int x){
//             var_b=x;
//         }
//         void display(){
//             dsiplay();
//             cout<<"VAR_B: "<<var_b<<endl;
//         }
// };
// class C: public A
// {
//     int var_c;
//     public:
//         void set_c(int x){
//             var_c=x;
//         }
//         void display(){
//             cout<<"VAR_C: "<<var_c<<endl;
//         }
// };

// int main()
// {
//     A a;
//     B b;
//     C c;

//     A *ptr_a= &a;
//     B *ptr_b= &b;
//     C *ptr_c= &c;

//     // ptr_a->set_A(1);
//     ptr_b->set_A(5);
//     ptr_a->dsiplay();

//     ptr_b->set_B(2);
//     ptr_b->display();
    

//     return 0;
// }