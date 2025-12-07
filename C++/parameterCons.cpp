#include<iostream>
using namespace std;

class student
{
    private:
        string name;
        int rollNo;
        int total;
        float perc;
    public:
        student(){}
        student(string name1,int rollNo1,int total1,float perc1){   
            name=name1;
            rollNo=rollNo1;
            total=total1;
            perc=perc1;
            }
    void get();
    void put();
};
void student::get(){
    cout<<"Enter the name "<<endl;
    cin>>name;
    cout<<"Enter the roll No. "<<endl;
    cin>>rollNo;
    cout<<"Enter the total "<<endl;
    cin>>total;
    cout<<"Enter the percentage "<<perc<<endl;
    cin>>perc;


}
void student::put(){
    cout<<"The name is : "<<name<<endl;
    cout<<"The roll No. is : "<<rollNo<<endl;
    cout<<"The total is : "<<total<<endl;
    cout<<"The percentage is : "<<perc<<"%"<<endl;
}
int main(){
    student std1;
    std1.get();
    std1.put();
    cout<<"_________std2___________"<<endl;
    student std2("Zain",123,456,97.86);
    std2.put();
    return 0;
}