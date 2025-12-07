#include<iostream>
using namespace std;

class student{
    private:
    string name;
    int nmbr;
    public:
    student (){
        cout<<"constructer is called";
    }
};
int main()
{
    student std;
}