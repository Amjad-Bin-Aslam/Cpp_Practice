#include<iostream>
using namespace std;

class student{
    private:
         string name;
         int marks;
    public:
        void getDetails(){
            cout<<"Enter the Name: ";
            cin>>name;
            cout<<"Enter the marks: ";
            cin>>marks;
            }
        void displayDeatils()
            {
            cout<<"The Name is: "<<name<<endl;
            cout<<"The marks are: "<<marks<<endl;   
            }     

};


int main ()
{
    student st[5];

    for (int i=0 ; i < 5 ; i++){
        cout<<"---"<<i+1<<".Enter student Details---"<<endl;
        st[i].getDetails();
    }

    for (int i=0 ; i < 5 ; i++){
        cout<<"---Details Of student "<<i+1<<"---"<<endl;
        st[i].displayDeatils();
    }

    return 0;
} 