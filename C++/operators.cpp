#include<iostream>
using namespace std;

class Distance{
    private:
    int feet;
    int inches;
    public:
    
    Distance(int i,int f){
        feet=f;
        inches=i;
    }
    void operator=(Distance &D2){
        feet=D2.feet;
        inches=D2.inches;
    }
    void displayDistance(){
        cout<<"Feet : "<<feet<<endl;
        cout<<"Inches : "<<inches<<endl;
    }
};
int main()
{
    Distance D1(11,10),D2(5,12);
    cout<<"First Distance"<<endl;
    D1.displayDistance();
    cout<<"2nd Distance"<<endl;
    D2.displayDistance();
    D1=D2;
    cout<<"1st Distance"<<endl;
    D1.displayDistance();
    



}