#include<iostream>
using namespace std;

class employee{
    int Id;
    static int count;
    public:
    void getData(int id1){
        Id=id1;
        count++;
    }
    void showData(){
    cout<<"The ID of employee is "<<Id<<" and this is employee number "<<count<<endl;
    }
// int employee::count;
};
int employee::count;
int main(){
    employee zain,bablu,amjad;
    cout<<"---------Amjad--------"<<endl;
    zain.getData(2);
    zain.showData();
    cout<<"---------Bablu--------"<<endl;
    bablu.getData(3);
    bablu.showData();
    cout<<"---------Amjad--------"<<endl;
    amjad.getData(5);
    amjad.showData();
    return 0;
}