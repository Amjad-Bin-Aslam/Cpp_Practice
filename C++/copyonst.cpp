#include<iostream>
using namespace std;

class value{
    private:
    int n1;
    char cher;
    public:
    value(){}
    value(int N1, char Cher){
        n1=N1;
        cher=Cher;
    }
    value (value &p1){
        n1=p1.n1;
        cher=p1.cher;
    }
    void showN(){
        cout<<"The value of n1 is : "<<n1<<endl;
        //return n1;
    }
    void showC(){
        cout<<"The grade of cher is : "<<cher<<endl;
        //return cher;
    }
};
int main ()
{
    value v1(12,'B');
    value v2=v1;   //value v2(v1);
    // cout<<"The n1 is : "<<
    v1.showN();
    //cout<<"The cher is : "<<
    v1.showC();
    //cout<<"The v2.n1 is : "<<
    v2.showN();
    //cout<<"The v2.cher is :"<<
    v2.showC();
    
    //val3.showC();
    //val3.showN();
    //value val4(val3);
    //val4.showC();
    //val4.showN();

}
