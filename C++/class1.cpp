#include<iostream>
using namespace std;

class car{
    public:
    int speed(int max);

};
int car::speed(int max){
        return max;
    }

int main(){
    car obj;
    cout<<obj.speed(200);
    return 0;
}
