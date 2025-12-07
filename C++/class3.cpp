#include<iostream>
using namespace std;

class myClass{
    private:
    int myNum;
    string name;
    public:
    void get();
    void show();

};
void myClass::get(){
    cout<<"Enter the Number: ";
    cin>>myNum;
    cout<<"Enter the name : ";
    cin>>name;

}
void myClass::show(){
    cout<<"The Number is : "<<myNum<<endl;
    cout<<"The name is :"<<name;
}
int main(){
    myClass obj;
    obj.get();
    obj.show();
    return 0;
}