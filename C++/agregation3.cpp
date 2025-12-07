#include<iostream>
using namespace std;

class Employee{

    int id;
    string name;
    public:
    Employee(int i, string n)
    {
        id=i;
        name=n;
    }
    // void get_emp(){
    //     cout<<"Enter the Employee NAME : ";
    //     cin>>name;
    //     cout<<"Enter the Employee ID : ";
    //     cin>>id;
    // }
    void show_emp(){
        cout<<"The Employee id is : "<<id<<endl;
        cout<<"The Employee Name is : "<<name<<endl;
    }

};

class University{

    int uni_id;
    string uni_name;
    Employee *emp;
    public:
    University(int i, string n ,Employee *e)
    {
        uni_id=i;
        uni_name=n;
        emp=e;
    }
    // void getData(){
    //     cout<<"Enter the Uni NAME : ";
    //     cin>>uni_name;
    //     cout<<"Enter the Uni ID : ";
    //     cin>>uni_id;
    //     emp->get_emp();
    // }
    void display(){
        cout<<"The Uni ID is : "<<uni_id<<endl;
        cout<<"The Uni NAME is "<<uni_name<<endl;   
        emp->show_emp();
    }
};
int main()
{

    // University uni;   
    // uni.getData();
    // uni.display();



    Employee emp(123, "Amjad");
    // emp.show_emp();
    University uni(567,"Education" , &emp);
    uni.display();

    

}