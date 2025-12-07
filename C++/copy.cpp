#include<iostream>
using namespace std;

class student{
    private:
        int x, y;
    public:
        // Default constructor
        student() {
            x = 0;
            y = 0;
        }
        
        // Copy constructor
        student(const student &p1) {
            x = p1.x;
            y = p1.y;
        }
        void getData(){
            cout<<"Enter X: ";
            cin>>x;
            cout <<"Enter Y: ";
            cin>>y;
        }

        void display() {
            cout << "X: " << x << endl;
            cout << "Y: " << y << endl;
        }

};

int main() {
    student p1;
    
    // Initializing p1 using default constructor
    p1.getData();
    p1.display();
    
    // Creating p2 using copy constructor
    student p2 = p1;
    
    // p2.getData();3

    p2.display();
    
    return 0;
}



/*
int a=5;
int b=a;


*/




// class student{
//     private:
//         int x,y;
//             public:
            
//             student(int i, int j)
//             {
//                 x=i;
//                 y=j;
//             }
//             student(student &p1){
//                 x=p1.x;
//                 y=p1.y;
//             }
//             void display(){
//                 cout<<"X: "<<x<<endl;
//                 cout<<"Y: "<<y<<endl;

//             }
// };

// int main()
// {
//     student p1 (5,6);
    
//      student p2(p1);
//      p1.display();
//     p2.display();
// }





// class number{
//     private:
//     int x;
//     int y;
//     public:
//     number(int num1, int num2){
//         x=num1;
//         y=num2;
//     }
//     number(number &p1){
//         x=p1.x;
//         y=p1.y;
//     }
//     void  showDetails(){
//     cout<<"The value Of X : "<<x<<endl;
//     cout<<"The Value Of Y : "<<y<<endl;

// }

// };
// int main()
// {
//     number nbr(12,15);
//     number nbr2=nbr;
//     nbr.showDetails();
//     nbr2.showDetails();
// }