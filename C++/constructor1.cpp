#include<iostream>
using namespace std;

class employee{
    private:
    string name;
    int Id;
    char fav;
    public:
    employee(){}
    employee(string name1 , int Id1 ,char fav1){
        name=name1;
        Id=Id1;
        fav=fav1;    
    }
    employee(string name1, int Id1){
        name=name1;
        Id = Id1;
        
    } 
    void get();
    void put();
};
void employee::get()
{
    cout<<"Enter the name :";
    cin>>name;
    cout<<"Enter the ID :";
    cin>>Id;
    cout<<"Enter the favourite character :";
    cin>>fav;
}
void employee::put()
{
    cout<<"The name is : "<<name<<endl;
    cout<<"The ID is : "<<Id<<endl;
    cout<<"The favChar is : "<<fav<<endl;
}
int main(){
    employee emp,emp1("zain",123,'A'),emp2("Amjad",456);
    cout<<"_______EMP_______"<<endl;
    emp.get();
    emp.put();
    cout<<"_______EMP 1_______"<<endl;
    emp1.put();
    cout<<"_______EMP 2_______"<<endl;
    emp2.put();
    return 0;
}