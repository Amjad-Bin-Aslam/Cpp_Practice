#include<iostream>
using namespace std;

class student{
    private:
    string name;
    int rollNo;
    float perc;
    int total;
    public:
    void getDetails();
    void showDetails();
    student (){
        cout<<"dafault constructer is called "<<endl;
    }
    student (string name1,int rollNo1,int marks){
        name=name1;
        rollNo=rollNo1;
        marks=marks; 
        cout<<"The parametrized constructer is called "<<endl;

    }
};
void student::getDetails(){
    cout<<"Enter the Name : ";
    cin>>name;
    cout<<"Enter the RollNo : ";
    cin>>rollNo;
    cout<<"Enter the total out of 500 : ";
    cin>>total;
    perc=(float)total/500*100;
}
void student::showDetails(){
    cout<<".....Show The details of student........"<<endl;
    cout<<"The name is : "<<name<<endl;
    cout<<"The rollNO is : "<<rollNo<<endl;
    cout<<"The total is : "<<total<<endl;
    cout<<"The percentage is : "<<perc<<endl;
}
int main (){
    student std1;
    std1.getDetails();
    std1.showDetails();
    
    student std2("Zainu",9246,45);
    std2.showDetails();
}