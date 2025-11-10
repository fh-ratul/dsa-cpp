#include <iostream>
using namespace std;

int partition(int a[], int i, int j) {
    int pivot = a[i];
    int st = i;
    int end = j;

    while (i < j) {
        while (a[i] <= pivot) {
            i++;
        }
        while (a[j] > pivot) {
            j--;
        }
        if (i < j) {
            swap(a[i], a[j]);
        }
    }
    swap(a[st], a[j]); // place pivot in correct position
    return j;
}

void quickSort(int a[], int i, int j) {
    if (i < j) {
        int p = partition(a, i, j);
        quickSort(a, i, p - 1);
        quickSort(a, p + 1, j);
    }
}

int main() {
    int arr[] = {7,6,7,5,9,2,1,15,10};
    int n = sizeof(arr) / sizeof(arr[0]);
    quickSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
