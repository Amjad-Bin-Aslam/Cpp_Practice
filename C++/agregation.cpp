#include<iostream>
using namespace std;

class Address{
    private:
    int house_no;
    int street_no;
    public:
    void set_house_no(){
        cout<<"Enter the house no :";
        cin>>house_no;
    }
    void get_house_no(){
        cout<<"HOuse NO is ."<<house_no<<endl;
        
    }
    void set_street_no(){
        cout<<"Enter the street no. :";
        cin>>street_no;
    }
    void get_street_no(){
        cout<<"STREET NO is  :"<<street_no<<endl;
        
    }
};
class student{
    private:
    string name;
    Address *address;
    public:
    // student(Address address1,string name1){
    //     name=name1;
    //     address=&address1;
    //     address->set_house_no(1);
    //     address->set_street_no(5);
    // }
    void Get(){
        cout<<"Enter the Name : ";
        cin>>name;
        address->set_house_no();
        address->set_street_no();
    }
    void show(){
        cout<<name<<endl;
        address->get_house_no();
        cout<<endl;
        address->get_street_no();
    }  
};
int main(){
    
    // string name1="KHAN";
    // Address address2;

    // student s1(address2,name1);
    // s1.show();
    student s1;
    s1.Get();
    s1.show();
    return 0;
}