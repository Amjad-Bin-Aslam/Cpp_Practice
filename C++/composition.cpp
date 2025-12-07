#include <iostream>
using namespace std;

class Engin
{
private:
    string eng_num;

public:
    // void set_eng_num(string num){
    //     eng_num=num;
    // }
    // string get_eng_num(){
    //     return eng_num;
    // }
    void getData(){
    cout << "ENGIN NUM : ";
    cin >> eng_num;
               }
    void displayData(){
    cout << "ENGIN num = " << eng_num << endl;
     }
};

class car
{
    string car_num;
    Engin engin;

public:
    // car(){
    //     car_num="111";
    //     engin.getData();
    // }
    void getCar()
    {    
        cout << "car Num : ";
        cin >> car_num;
        
        engin.getData();
    }
    void showCar()
    {
        cout << "Car num : " << car_num << endl;
        engin.displayData();
    }
};
int main()
{
    // Engin en;
    // en.getData();
    // en.displayData();
    
    car c1;
    c1.getCar();
    c1.showCar();
    return 0;
}