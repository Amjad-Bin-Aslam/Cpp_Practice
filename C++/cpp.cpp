#include <iostream>

using namespace std;

void input(int arr[], int size) {
    
    cout << "Enter 20 integers:" << endl;
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }
}

void processing(const int arr[], int size) {
    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < size; ++i) {
        if (arr[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "Number of even numbers: " << evenCount << endl;
    cout << "Number of odd numbers: " << oddCount << endl;
}

int main() {
    const int arraySize = 20;
    int numbers[arraySize];

    input(numbers, arraySize);
    processing(numbers, arraySize);

    return 0;
}
