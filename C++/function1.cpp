#include <iostream>
using namespace std;

void function()
{
    int a;
    int b;
    cout << "Enter the number 1 : ";
    cin >> a;
    cout << "Enter the number 2 : ";
    cin >> b;
    int c = a + b;
    cout << "sum : " << c << endl;
}

int main()
{
    int num1;
    int num2;
    function();
    return 0;
}