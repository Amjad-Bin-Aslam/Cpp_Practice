#include<iostream>
using namespace std;
int main ()
{
    char grade;
    cout<<"Enter the Grade : ";
    cin>>grade;

    switch (grade)
    {
        case 'A':
            cout<<"The Grade is : "<<grade<<endl;
            break;

        case 'B':
            cout<<"The grade is : "<<grade<<endl;
            break;

        case 'C':
            cout<<"The grade is : "<<grade<<endl;
            break;

        case 'D':
            cout<<"The grade is : "<<grade<<endl;
            break;

        case 'E':
            cout<<"The grade is : "<<grade<<endl;
            break;

        case 'F':
            cout<<"The grade is : "<<grade<<endl;
            break;

        default:
            cout<<"Invalid Grade "<<endl;
            break;
    }
}