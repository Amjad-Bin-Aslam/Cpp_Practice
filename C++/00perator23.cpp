#include<iostream>
using namespace std;

class myClass{
    private:
    int a;
    //int b;
    public:
    int nbr(){
       
        cout<<"Enter the nmbr 1 : ";
        cin>>a;
        // cout<<"Enter the nmbr 2 : ";
        // cin>>b;
        return a;
        }
        int operator=(myClass obj2)
        {
            a=obj2.a;
            //b=obj2.b;
        }
    
    
};
int main()
{
    myClass obj1,obj2;
    obj1.nbr();
    obj1=obj2;
    obj2.nbr();


}