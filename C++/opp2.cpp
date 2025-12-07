#include<iostream>
using namespace std;

class hero{
    private:\
    string name;
    int weight;
    char level='A';
    public:
    string getname(){
        return name;
    }
    int getweight(){
        return weight;
    }
    char getlevel(){
        return level;
    }
    void setname(string n){
        name=n;

    }
    void setweight(int a){
        weight=a;
    }
};
int main()
{
   hero h1;
   h1.setname("zain");
   h1.setweight(50);
   cout<<h1.getname()<<endl;
   cout<<h1.getweight()<<endl;
   cout<<h1.getlevel();

}