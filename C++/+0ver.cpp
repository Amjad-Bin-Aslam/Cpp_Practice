#include<iostream>
using namespace std;


class complex{
    private:
    int x,y;
    public:
    complex(){}
    complex(int a,int b){
        x=a;
        y=b;
    }  
    complex operator+(complex &obj){
       complex res;
       res.x=x+obj.x;
       res.y=y+obj.y;
       return res;
    } 
    void print(){
        cout<<x<<"+i"<<y<<endl;
    }
};
int main ()
{
    complex c1(2,3),c2(4,5);
    complex c3=c1+c2;
    c3.print();
}