#include<iostream>
using namespace std;

class student{
    private:
    string name1;
    double percentage;
    public:
    student(string naam, double perce){
        name1=naam;
        percentage=perce;
    }
    void showDetails();
};
void student::showDetails(){
    if(percentage>90){
        cout<<"The admission is granted with percentage of "<<percentage<<"%"<<endl;
    }
    else{
         cout<<"The admission is not granted with percentage of "<<percentage<<"%"<<endl;
    }
}
int main ()
{
    student std("zain",92);
    student std1("Amjad",80);
    std.showDetails();
    std1.showDetails();
    
}