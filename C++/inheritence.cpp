#include<iostream>
using namespace std;

#include<iostream>
using namespace std;

class Shape{
    protected:
        int height;
        int width;
    public:
        void set_data(){
            cout<<"Enter Height: ";
            cin>>height;
            cout<<"Enter width: ";
            cin>>width;
        }
        
};
 class Area: public Shape{
    private:
        int area = height*width;
    public:
        void get(){
            set_data();
            cout<<"Height: "<<height<<endl;
            cout<<"width: "<<width<<endl;
            cout<<"Area: "<<height*width<<endl;
        }
 };

int main(){
    Area ar;
    ar.get();
}








// #include<iostream>
// using namespace std;
// class Shape 
// {
//     protected:
//     int width;
//     int height;
//     public:
//     void getData()
//     {
//         cout<<"Enter Width : ";
//         cin>>width;
//         cout<<"Enter the height : ";
//         cin>>height;
//     }
// };

// class Rectangle:public Shape
// {
//     public:
//     void show_data()
//     {
//         getData();
//         cout<<"The Area : "<<width*height;
        
//     }
// };

// int main()
// {
//     Rectangle rect;
//     rect.show_data();
// }
    
