#include <iostream>
using namespace std;
void bubble(int arr[], int n){
    for(int i=0; i < n; i++){
        bool isSwap= false;
        for (int j= 0; j< n - i - 1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwap = true;
            }
        }
        if(! isSwap){ // the array is already sorted
            return;
        }

    }
   
}

void printArray(int arr[], int n){
     for(int i=0; i< n; i++){
        cout<< arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n = 11;
    int arr[] ={6,4,2,1,9,8,3,5,12,10,11};
    bubble(arr,n);
    printArray(arr, n);

    return 0;
}