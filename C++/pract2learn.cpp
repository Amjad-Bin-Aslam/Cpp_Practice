#include <iostream>
using namespace std;

int main()
{
    float num[5], sum = 0.0, avg;
    for (int i = 0; i < 5; ++i)
    {

        cout << "Enter the integer " << i + 1 << " = ";
        cin >> num[i];
        sum += num[i];
    }
    avg = sum / 5;

    cout << "SUM : " << sum << endl;
    cout << "AVERAGE : " << avg;

    return 0;
}