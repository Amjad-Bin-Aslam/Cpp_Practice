#include<iostream>
using namespace std;

void swap(int a, int b){
    a+=1;
    b+=1;
    // int temp = a;
    // a = b;
    // b = temp;
}
void swapPointer(int *a, int *b){
    *a+=1;
    *b+=1;
    // int temp = a;
    // a = b;
    // b = temp;
}

int main(){
    int x =4;
    int y =5;
    swap(x,y);
    cout << "Value x : " << x << endl << "Value y : " << y <<endl;
    cout << "After the pointer " << endl;
    swapPointer(&x,&y);
    cout << "Value x : " << x << endl << "Value y : " << y;
    return 0;
}