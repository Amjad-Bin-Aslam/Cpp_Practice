#include<iostream>
using namespace std;

class student
{
    private:
    string name;
    int total;
    public:
    student(string name1 , int total1)
    {
        name=name1;
        total=total1;
    }
    student operator=(student &obj)
    {
        // int obj;
        name=obj.name;
        total=obj.total;
        return obj;

    }
    void show()
    {
        cout<<"The Name is : "<<name<<endl;
        cout<<"The total is : "<<total<<endl;
    }
};

int main(){
    student std1("Amjad",456);
    cout<<"_________student 1_________"<<endl;
    std1.show();
    student std2=std1;
    cout<<"___________student 2_______"<<endl;
    std2.show();
    return 0;
}