#include<iostream>
using namespace std;

class Engin
{
    private:
        int engin_num;
    public:
    void set_engin_num(int n){
            engin_num=n;
        }
    void display(){
        cout<<"Engin Num: "<<engin_num<<endl;
    }    
};

class Car
{
    private:
        string car_model;
        Engin eng;
    public:
        Car(){
            car_model="Toyota";
            eng.set_engin_num(111);
        }
        void show_car(){
            cout<<"car Model is: "<<car_model<<endl;
            eng.display();
        }

};

int main()
{
    Car c1;
    c1.show_car();
}











// class Engin{
//     private:
//     int eng_num;
//     char name[20];
//     public:
//     void getengin(){
//         cout<<"Enter the Number : ";
//         cin>>eng_num;
//         cout<<"Enter the name : ";
//         cin>>name;
//     }
//     void showengin(){
//         cout<<"The Number is : "<<eng_num<<endl;
//         cout<<"The name is : "<<name<<endl;
//     }
// };
// class Car{
//     string model;
//     Engin engin;
//     public:
//     void setData(){
//         cout<<"Enter the model : "<<endl;
//         cin>>model;
//         engin.getengin();
//     }
//     void showData(){
//         cout<<"The model is : "<<model<<endl;
//         engin.showengin();
//     }
// };

// int main()
// {
//     Car c1;
//     c1.setData();
//     c1.showData();
// }




