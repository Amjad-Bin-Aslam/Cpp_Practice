
/*Write a C++ program that implements a class hierarchy having a base class named Employee and a derived class named Adhoc_employee.
The base class has data members of Name, Id, Number of working hours and Per hour salary. The derived class implements two methods
named salary and display_info. The salary method calculates the salary of employee by multiplying “Number of working hours” by “Per hour salary”. The display_info method displays
the complete information of employee. Create an object of Adhoc_employee and display the information and salary against that instance.*/

#include<iostream>
using namespace std;

class Employee{
    protected:
        string name;
        int ID;
        double working_hours;
        double per_hour_salary;
};

class Employee_info: public Employee{
    public:
        double salary(){
            double salary = working_hours*per_hour_salary;
            return salary;
        }

        Employee_info(string name1, int id, double workingHours, double salaryPerHour){
            name = name1;
            ID = id;
            working_hours = workingHours;
            per_hour_salary = salaryPerHour;
        }

        void display_info(){
            cout<<"Name: "<<name<<endl;
            cout<<"ID: "<<ID<<endl;
            cout<<"WORKING HOURS: "<<working_hours<<endl;
            cout<<"PER HOUR SALARY: "<<per_hour_salary<<endl;
            cout<<"SALARY: "<<salary();
        }
};

int main()
{
    Employee_info e1("Zain" , 124 , 5 , 6);
    e1.display_info();
}




















// #include<iostream>
// using namespace std;

// class Employee{
//     protected:
//     string name;
//     int ID;
//     double working_hours;
//     double per_hour_salary;
// };
// class Employee_info: public Employee{
//     public:
//     void salary(){
//         cout<<"SALARY : "<<working_hours*per_hour_salary<<endl;
//     }
//     Employee_info(string name1, int Id1, double work_hours, double salary_per_hour){
//         name=name1;
//         ID=Id1;
//         working_hours=work_hours;
//         per_hour_salary=salary_per_hour;

//     }
// void Display_info(){
//     cout<<"NAME : "<<name<<endl;
//     cout<<"ID : "<<ID<<endl;
//     cout<<"WORKING HOURS : "<<working_hours<<endl;
//     cout<<"PER DAY SALARY : "<<per_hour_salary<<endl;
//     salary();
    
// }


// };

// int main(){
//     Employee_info e1("AHMAD",123,6,500);
//     e1.Display_info();
    
//     return 0;
// }