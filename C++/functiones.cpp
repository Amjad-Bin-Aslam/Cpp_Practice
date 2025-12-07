#include<iostream>
using namespace std;

void input(int arr[] , int size){
    int i;
    cout<<"Enter the nmbrs "<<endl;
    for(int i=0; i<size; ++i)

    

    cin>>arr[i];
}
void processing (const int arr[],int size )
{
    int evenCount=0;
    int oddCountt=0;
    for(int i=0; i<size; ++i)
    if(arr[i] % 2==0){
        evenCount++;
        
    }
    else{
        oddCountt++;
        
    }
     cout<<"EVEN : "<<evenCount<<endl;
     cout<<"ODD : "<<oddCountt<<endl;
}
int main ()
{
    const int arrSize=10;
    int numbers[arrSize];
    input(numbers,arrSize);
    processing(numbers,arrSize);
    return 0;
}