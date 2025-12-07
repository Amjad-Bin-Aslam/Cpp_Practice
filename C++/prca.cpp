#include<iostream>
using namespace std;

class student{
    private:
    string name;
    //int ID;
    char grade;
    public:
    student (string name1,char Grade){
        name;name1;
        //ID=id;
        grade=Grade;
        cout<<"COMSTRUCTER"<<endl;

    }
    void displayDetails();
};
void student::displayDetails(){
    cout<<"The name is : "<<name<<endl;
    //cout<<"The ID is : "<<ID<<endl;
    cout<<"The Grade is : "<<grade<<endl;
}
int main()
{
    student std("Khan",'A');
    std.displayDetails();
}