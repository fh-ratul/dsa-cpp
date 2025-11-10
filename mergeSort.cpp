#include <iostream>
#include <vector>
using namespace std;

void merge(vector <int> &arr, int st, int mid,int end){
    vector<int> temp;
    //left 
    int i=st;
    //right
    int j=mid+1;
    while(i <= mid && j<=end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for(int i=0; i< temp.size();i++){
        arr[st+i]=temp[i];
    }

}
void mergeSort(vector <int> &arr, int st, int end){
    if(st < end){
            int mid=st+(end-st)/2;
            //left
            mergeSort(arr,st,mid);
            //right
            mergeSort(arr,mid+1,end);
            merge(arr,st,mid,end);
    }
}



int main(){
    vector <int> arr={6,4,2,1,9,8,3,5,12,10,11};
    mergeSort(arr,0,arr.size()-1);
    for(int val: arr){
        cout<<val<<" ";
    }
    cout << endl;
    return 0;
}
