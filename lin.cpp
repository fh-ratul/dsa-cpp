#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 15, 30, 70, 80, 60, 20, 90, 40};
    int size = sizeof(arr) / sizeof(arr[0]);
    int value, index = -1;

    cout << "Enter a value to search for in the array: ";
    cin >> value;

    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            index = i;
            break;
        }
    }
    if (index != -1) {
        cout << "Data found at index " << index << endl;
    } else {
        cout << "Data not found in the array." << endl;
    }

    return 0;
}