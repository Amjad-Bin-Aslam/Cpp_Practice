#include<iostream>
using namespace std;

class MyClass{
    private:
    int x;
    int y;
    public:
    void setData(int x,int y)
    {
        this->x=x;
        this->y=y;
    }
    void getData()
    {
        cout<<x<<" "<<y<<endl;
    }
};
int main()
{
    MyClass obj1;
    obj1.setData(20,10);
    obj1.getData();
    return 0;
    
}