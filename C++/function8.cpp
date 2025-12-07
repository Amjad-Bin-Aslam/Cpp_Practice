#include<iostream>
using namespace std;
void test(int n);

int main(){
    // test();
    test(2);
    test(88);

    return 0;
}
void test(int n){
    cout<<"n is :" <<n<<endl;
}