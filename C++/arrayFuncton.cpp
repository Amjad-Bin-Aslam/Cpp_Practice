#include<iostream>
using namespace std;

void getAverage(int arr[] , int size){
    int i;
    int sum=0;
    double avg;
    
    for(int i=0; i<size; i++){
        sum+=arr[i];
    }
    avg=sum/size;
    cout<<"Average :"<<avg;
}

int main(){
    // int balance[5]={1000,20,450,500};
    int balance[5];
    for(int i=0; i<5; i++){
        cin>>balance[i];
    }
    getAverage(balance,5);
    return 0;
}