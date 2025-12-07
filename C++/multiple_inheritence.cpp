#include<iostream>
using namespace std;

class test
{
    private:
    int value;
    public:

    void get(){
        cout<<"Enter the value : ";
        cin>>value;
    }
     void print(){
        cout<<"The value is : "<<value<<endl;
     }
};

class exam:public test{
    public:

};
int main()
{
    exam ex;
    ex.get();
    ex.print();
}















// class student
// {
//     int a;
//     public:
//     student(int x)
//     {
//         a=x;
//         cout<<"Student x is called"<<endl;
//     }
//     void print()
//     {
//         cout<<"The Value of a is : "<<a<<endl;
//     }
// };

// class ms_student : public student {
//     public:
//     ms_student(int x):student(x)
        
//         {
//         cout<<"MS student called "<<endl;
//     }

// };

// int main()
// {
//     ms_student s1(30);
//     s1.print();
// }
