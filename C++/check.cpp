#include <iostream>
using namespace std;

int main()
{
    int num[10];
    int evenCount = 0;
    int oddCount = 0;

    cout << "\t-----------Enter the nmbrs---------- " << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> num[i];
    }
    for (int i = 0; i < 10; i++)
    {
        if (num[i] % 2 == 0)
        {
            cout << num[i] << " is even number " << endl;
            evenCount++;
        }
        else
        {
            cout << num[i] << " is odd number " << endl;
            oddCount++;
        }
    }
    cout << "Even Count : " << evenCount << endl;
    cout << "Odd cout : " << oddCount << endl;
    return 0;
}