#include<iostream>
using namespace std;

int main(){
    int num=5;
    int sum=0;
    // cout<<"Enter the nmbr : ";
    // cin>>num;

    for(int i=1;i<5;++i)
    {
        sum+=i;
    }
    cout<<"Sum is : "<<sum<<endl;
    return 0;
}