#include <iostream>
using namespace std;

int main()
{

    int marks[] = {20, 30, 40, 50};
    cout << marks[1] << endl;
    int i = 0;
    do
    {
        cout << "MARKS " << "[" << i << "]" << " : " << marks[i] << endl;
        i++;
    } while (i < 4);

    return 0;
}