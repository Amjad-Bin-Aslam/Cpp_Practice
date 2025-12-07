#include<iostream>
using namespace std;

class Student
{
    protected:
        string name;
        int id;
    public:
        Student(string name1 , int id1){
            name=name1;
            id=id1;
        }
        virtual void display() =0;
        // void display(){
        //     cout<<"Student Name is: "<<name<<endl;
        //     cout<<"student ID is: "<<id<<endl;
        // }
};

class Result: public Student {
    private:
        int result;
    public:
        Result(string name, int id, int res): Student(name , id){
            result = res;
        }
        void display(){
            cout<<"Name is: "<<name<<endl;
            cout<<"ID is: "<<id<<endl;
            cout<<"Result: "<<result<<endl;
        }
};

int main()
{
    // Result res("Zain", 9246 , 100);
    // res.display();
    Student *ptr = new Result("Zain" , 9246 , 100);
    ptr->display();
}