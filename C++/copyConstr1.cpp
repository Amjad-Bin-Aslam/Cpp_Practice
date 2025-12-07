#include<iostream>
using namespace std;

class car
{
    private:
    string model;
    int year;
    int price;
    public:
    car(){}
    car(string model1,int year1, int price1)
    {
        model=model1;
        year=year1;
        price=price1;
    }
    car(car &c1)
    {
        model=c1.model;
        year=c1.year;
        price=c1.price;
    }
    void get()
    {
        cout<<"Enter the model of car : ";
        cin>>model;
        cout<<"Enter the year of car : ";
        cin>>year;
        cout<<"Enter the price of car : ";
        cin>>price;
    }
    void show()
    {
        cout<<"The model of car : "<<model<<endl;
        cout<<"The year of car : "<<year<<endl;
        cout<<"The price of car : "<<price<<"$"<<endl;
    }
};

int main(){
    car c1;
    c1.get();
     cout<<"_________C1_________"<<endl;
    c1.show();
    car c2("Mustang",2023,1200);
    cout<<"_________C2_________"<<endl;
    c2.show();
    car c3("Ford",1956,1000);
    cout<<"__________C3________"<<endl;
    c3.show();
    cout<<"__________C4________"<<endl;
    car c4 = c3;
    c4.show();
    return 0;
}