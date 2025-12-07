#include<iostream>
using namespace std;

void swapPointer(int *x,int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
     
}
int main()
{
    int a=4;
    int b=5;
    cout<<"the value of a and b "<<a<<" and "<<b<<endl;
    swapPointer(&a,&b);
    cout<<"The value of a and b "<<a<<" and "<<b<<endl;
}
