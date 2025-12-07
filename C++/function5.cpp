#include<iostream>
using namespace std;

int sum(int num, float num2 =1.04){
    return num*num2;
}

int main(){
    int num3 = 100000;
    cout << "if you have " << num3 << " you will earn " << sum(num3);

    return 0;

}