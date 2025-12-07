#include<iostream>
using namespace std;

class student
{
    private:
        int num1, num2;
    public:
        student(){}
        student(int n1, int n2){
            num1 = n1;
            num2 = n2;
        }
        student operator + (student &obj){
            student res;
            num1=num1 + obj.num1;
            num2=num2+ obj.num2;
            return res;
        }
        void display(){
            cout<<"NUM1: "<<num1<<endl;
            cout<<"NUM2: "<<num2<<endl;
        }
};

int main(){
    student obj1(10,20),obj2(30,40);
    student obj3 = obj1 + obj2;
    obj3.display();
}


// class my_class
// {
//     private:
//         string name;
//         int num;
//     public:
//         my_class(){
//             name="";
//             num=0;
//         }
//         void operator = (my_class &obj){
//             name=obj.name;
//             num=obj.num;
//         }
//         void get_data(){
//             cout<<"Name: ";
//             cin>>name;
//             cout<<"NUM: ";
//             cin>>num;
//         }
//         void display(){
//             cout<<"Name is :"<<name<<endl;
//             cout<<"Num is :"<<num<<endl;

//         }
// };

// int main()
// {
//     my_class obj1,obj2;

//     obj1.get_data();
//     cout<<"First OBJ"<<endl;
//     obj1.display();

//     obj2=obj1;

//     cout<<"Second OBJ"<<endl;
//     obj2.display();

// }