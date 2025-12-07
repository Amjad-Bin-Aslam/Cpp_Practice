#include<iostream>
using namespace std;
int x=2;
int y=5;
int main()
{
    int x=3;
    int y=6;
    {
        int x=7;
        int y=8;
        cout<<x<<","<<y<<endl;
    }
    cout<<x<<","<<y<<endl;
    //cout<<::x<<","<<::y<<endl;
}