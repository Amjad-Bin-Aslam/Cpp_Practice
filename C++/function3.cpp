#include<iostream>
using namespace std;

int function(int a , int b){
    int result ;
    if (a > b)
    result = a;
    else 
    result = b;

}

int main(){
    int num1 =35;
    int num2 = 23;
    cout << "Max is : " <<function(num1 , num2);
    return 0;
}