#include<iostream>
using namespace std;

int main(){
    string cars[4];
    cout<<"------Enter the cars------"<<"\n";
    for (int i=0; i<4; i++)
    {
        cout<<"Enter the car "<<i+1<<" :";
        cin>>cars[i];
    }
    cout<<"-----Show the name of cars-------"<<endl;
    for(int  i = 0; i < 4; i++)
    {
        cout<<"Car "<<i+1<<" :"<<cars[i]<<endl;
    }
    

    return 0;
}