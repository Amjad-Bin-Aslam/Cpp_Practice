#include<iostream>
using  namespace std;

class maximum{
    private:
    int a,b;
    public:
    maximum(int num1, int num2){
        a=num1;
        b=num2;
    }
    int result(){
        cout<<"The value of A is : "<<a<<endl;
        cout<<"The value of B is : "<<b<<endl;
        int result;
        if (a>b){
           result=a; 
        }
        else
        result = b;
        cout<<"The Maximum nbe is = "<<result;
        return result;
    }
};
int main(){
    maximum r1(12,14);
    r1.result();
    

}