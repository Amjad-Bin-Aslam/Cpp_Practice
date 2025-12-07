#include<iostream>
using namespace std;

class student{
    private:
    string name;
    int rollNo  ;
    int total;
    float perc;
    public:
    void getDetails();
    void showDetails();   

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
int main()
{
    student std,std1;
    std.getDetails();
    std.showDetails();
    //.getDetails();
    //std1.showDetails();
    return 0;

}

