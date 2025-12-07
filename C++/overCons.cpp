#include<iostream>
using namespace std;

class nmbr{
    int x,y;
    public:
    nmbr(int a,int b){
        x=a;
        y=b;
    }
    nmbr(int a){
        x=a;
        y=0;
    }
    nmbr(){
        x=0;
        y=0;
    }
    void printNbr(){
        cout<<"1st is :"<<x<<"||"<<"2nd is :"<<y<<endl;

    }    
};
int main()
{
    nmbr n1(5,3);
    n1.printNbr();
    nmbr n2(7);
    n2.printNbr();
    nmbr n3;
    n3.printNbr();

}