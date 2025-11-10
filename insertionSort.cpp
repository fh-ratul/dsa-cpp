#include <iostream>
using namespace std;

void printArray(int arr[], int n){
     for(int i=0; i< n; i++){
        cout<< arr[i]<<" ";
    }
    cout<<endl;
}

void insertionSort(int arr[], int n){
   for(int i = 1; i < n; i++){
        int curr = arr[i];
        int pre = i - 1;
        while(pre >= 0 && arr[pre] > curr){
            arr[pre + 1] = arr[pre];
            pre --;
        }
        arr[pre + 1] = curr;
   }

}
int main(){
    int n = 11;
    int arr[] ={6,4,2,1,9,8,3,5,12,10,11};
    insertionSort(arr,n);
    printArray(arr, n);

    return 0;
}