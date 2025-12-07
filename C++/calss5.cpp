#include <iostream>
using namespace std;

class student
{
private:
    int rollno;
    char name[10];
    int marks;
    // static int count;
public:
    void getDetails();
    void showDetails();
    static int count;
    // student(){
    //     count++;
};

void student::getDetails()
{
    cout << "Enter the rollNo : ";
    cin >> rollno;
    cout << "Enter the name : ";
    cin >> name;
    cout << "Enter the marks : ";
    cin >> marks;
    count++;
}
void student::showDetails()
{
    cout << "The rollNO 0f student " << count << " = " << rollno << endl;
    cout << "The name of student " << count << " = " << name << endl;
    cout << "The marks of student " << count << " = " << marks << endl;
}

int student::count;
int main()
{
    student s1, s2;

    s1.getDetails();
    s1.showDetails();

    s2.getDetails();
    s2.showDetails();
    cout << "TOtal objects : " << student::count << endl;
}
