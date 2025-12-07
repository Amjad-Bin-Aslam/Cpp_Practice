#include<iostream>
using namespace std;

int function(int a , int b){
    // int a;
    // int b;
    int result;
    result = a+b;
    return result;

}
// int function(int , int);

int main(){
    
    int num1=100;
    int num2=200;
    // cout << "Enter the num1 : " ;
    // cin >> num1;
    // cout << "Enter the num2 : " ;
    // cin >> num2;
    int result;
    result = function(num1, num2);
    cout << "Sum : " << result;
   
    


    return 0;
}
// int function(int a , int b){
//     // int a;
//     // int b;
//     int c = a+b;
//     return c;
// }