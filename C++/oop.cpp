#include<iostream>
using namespace std;

class hero{
     private:
     int health=90 ;
     char level='A';
     public:
     //void print();
     int gethealth(){
        return health ;
     }
     char getlevel(){
         return level;
     }
};
/*void hero::print(){
    cout<<"the level is :"<<level<<endl;
    cout<<"the health is :"<<health<<endl;
}*/
int main(){
        hero h1;
        cout<<h1.gethealth();
        cout<<h1.getlevel();
       
    //h1.print();
}