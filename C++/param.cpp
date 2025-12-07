#include<iostream>
using namespace std;

class rectangle
{
    private:
    double lenght; 
    double width;

    public:
    rectangle(double len,double wid){
        lenght= len;  
        width =wid;   
       
    }
    double rectangleArea(){
        cout<<"The length is : "<<lenght<<endl;
        cout<<"the width is : "<<width<<endl;
        double area;
        area=lenght * width;
        return area;

    }
};
int main()
{
    rectangle rec(5.0,3.0);
    cout<<"The Area is : "<<rec.rectangleArea()<<" Metre squar"<<endl;


}

