#include<iostream>
using namespace std;

int fact(int n){
    if (n==0)
    return 1;
    else 
    return n * fact(n - 1);
}
int fib(int n){
    if (n<2)
    return 1;
    else 
    return fib(n-2) + fib(n-1);
}
int main(){
    // int num = 5;
    // cout<<"Factorial of "<<num<<" is "<<fact(num);
    cout<<"________FIBONACCI_________"<<endl;
    int a;
    cin>>a;
    cout<<"Fibonacci at position "<<a<<" is "<<fib(a);
    return 0;
}