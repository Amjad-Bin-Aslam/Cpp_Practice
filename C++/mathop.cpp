#include <iostream>
using namespace std;

void mathop(float a, float b, char op)
{
    cout << "Enter the ist nnumber : ";
    cin >> a;
    cout << "Enter the 2nd number : ";
    cin >> b;
    cout << "Enter the arthematic op :";
    cin >> op;

    switch (op)
    {
    case '+':
        cout << a << op << b << "=" << a + b << endl;
        break;
    case '-':
        cout << a << op << b << "=" << a - b << endl;
        break;
    case '*':
        cout << a << op << b << "=" << a * b << endl;
        break;
    case '/':
        cout << a << op << b << "=" << a / b << endl;
        break;
    dafault:
        cout << "wrong arithmetic operation";
        break;
    }
}
main()
{
    float num1, num2;
    char op;
    mathop(num1, num2, op);
}
