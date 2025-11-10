#include <iostream>
using namespace std;

void countingSort(int arr[], int n){

    int k= arr[0];
    for(int i=0; i < n; i++){
        k=max(k,arr[i]);
    }
    int count[20]={0};
    for(int i=0;i<n;i++){
        count[arr[i]]++;
    }

    for(int i=1;i<=k;i++){
        count[i]+=count[i-1];
    }

    int out[n];
    for(int i=n-1; i>=0;i--){
        out[--count[arr[i]]]=arr[i];
    }
    for(int i=0; i<n;i++){
        arr[i]=out[i];
    }
}
int main(){
    int arr[]={6,4,2,1,9,8,3,5,12,10,11};
    int n=11;
    countingSort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i] <<" ";
    }
    return 0;
}