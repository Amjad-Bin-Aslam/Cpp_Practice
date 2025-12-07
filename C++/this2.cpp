#include<iostream>
using namespace std;

class Test{
    private:
        int x;
        int y;

    public:
    Test(int x,int y)
    {
        this->x=x;
        this->y=y;
    }
    void fun1()
    {
        cout<<"Inside func 1 :"<<endl;
    }
    void func2()
    {
        cout<<"Inside fun 2 :"<<endl;
        this->fun1(); 
    }
};
int main()
{
    Test obj(2,4);
    obj.fun1();
    return 0;
}