#include<iostream>
using namespace std;

int max(int num1,int num2){
    int result;
    // cout<<"Enter the 1st nmbr : ";
    // cin>>num1;
    // cout<<"Enter the 2nd nmbr : ";
    // cin>>num2;
    if(num1>num2){
        result=num1;
    }
    else{
        result=num2;
    }
    return result;
   
}
    int main(){
        int a,b;
        cout<<"the max is: "<<max(8,5);
        
    }



