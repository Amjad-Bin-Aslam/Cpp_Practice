#include<iostream>
using namespace std;

class demo{
    int a;
    int b;
    
    
    public:
    	static int c;
    void getData(){
      cout<<"Enrer the two numbers :"<<endl;
       cin>>a>>b;
       c++;
       
        
    }
    void showData(){
        cout<<"A= "<<a<<endl;
        cout<<"B= "<<b<<endl;
        cout<<"C= "<<c<<endl;
    }
};
int demo::c=0;
int main(){
    demo obj1,obj2;
    obj1.getData();
    obj1.showData();
    cout<<"-----2nd Object----"<<endl;
    obj2.getData();
    obj2.showData();
    cout<<"Total Objects : "<<demo::c;
    return 0;
}