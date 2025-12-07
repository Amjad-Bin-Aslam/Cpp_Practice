#include<iostream>
using namespace std;

class Address
{
    private:
    int house_num;
    int street_num;
    public:
    void get_add()
    {
        cout<<"Enter the HOUSE_NO : ";
        cin>>house_num;
        cout<<"Ënter the STREET_NO : ";
        cin>>street_num;
    }
    void show_add()
    {
        cout<<"HOUSE_NO : "<<house_num<<endl;
        cout<<"STREET_NO : "<<street_num<<endl;
    }
};

class student
{
    string name;
    Address *address;
    public:
    void get_st()
    {
        cout<<"Enter the NAME : ";
        cin>>name;
        address->get_add();
    }
    void show_st()
    {
        cout<<"Student NAME : "<<name<<endl;
        address->show_add();
    }


};

int main()
{
    Address ad;
    ad.get_add();
    ad.show_add();
    student s1;
    s1.get_st();
    s1.show_st();
}
