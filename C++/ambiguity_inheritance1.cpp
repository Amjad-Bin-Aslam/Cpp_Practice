#include<iostream>
using namespace std;

class Student
{
        int a;
    public:
        Student(int x)
        {
            a=x;
            cout<<"Student(x) is called"<<endl;
        }
        Student()
        {
            cout<<"Student() called"<<endl;
        }
};
class MS_Student : public Student{
public:
    MS_Student(int x):Student(x){
        cout<<"MS student called"<<endl;
    }
};

class BS_student : public Student{
public:
    BS_student(int x):Student(x){
        cout<<"BS student called"<<endl;
    }
};

class TA : public MS_Student,public BS_student{
public:
    TA(int x):MS_Student(x),BS_student(x)
    {
        cout<<"Ta called"<<endl;
    }

};
int main()
{
    TA ta(30);
    
}