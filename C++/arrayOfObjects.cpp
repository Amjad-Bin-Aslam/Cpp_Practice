#include <iostream>
using namespace std; 

class Number
{
private:
    int a;
    float b;

public:
    Number() {}
    Number(int x, float y)
    {
        a = x;
        b = y;
    }
    void print()
    {
        cout << a << endl;
        cout <<b << endl;
    }
};
int main()
{
    Number num[3]= {Number(10, 20.45), Number(30, 20.56), Number(50, 45.89)};
    for (int i=0; i < 3; i++)
    {
        /* code */
        cout<<"------------The values of--------- "<<1+i<<endl;
        num[i].print();
    }
    
    // Number Num[3] = {Number(10, 20.45), Number(30, 20.56), Number(50, 45.89)};
    // Num[0].print();
    // Num[1].print();
    // Num[2].print();
}
