#include<iostream>
using namespace std;

class student{
    private:
    string name;
    int rollNo;
    public:
    student(string name1,int rollNo1){
        cout<<".......Constructor......."<<endl;
        name=name1;
        rollNo=rollNo1;

    }
    void displayData(){
        cout<<"The name is :"<<name<<endl;
        cout<<"The roll no. :"<<rollNo<<endl;

    }
};
int main(){
    student std1("Zainu",9246);
    cout<<"......Student 1 details......"<<endl;
    std1.displayData();
    student std2("Amjad",26452);
    cout<<"......Student 2 details......"<<endl;
    std2.displayData();
    
} 

