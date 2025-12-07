#include<iostream>
using namespace std;

class point
{
    int x,y;
    public:
    point(int x1, int y1)
    {
        x=x1;
        y=y1;
    }
    point (point &obj)
    {
        x=obj.x;
        y=obj.y;
    }
    void show()
    {
        cout<<"The value of X :"<<x<<endl;
        cout<<"The value of Y :"<<y<<endl;
    }
};


int main(){
    point p1(10,15);
    //point p2(p1); //
    point p2 = p1;
    cout<<"______p1_____"<<endl;
    p1.show();
    cout<<"______P2_____"<<endl;    
    p2.show();
    return 0;
}