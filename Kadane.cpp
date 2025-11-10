#include <iostream>
using namespace std;
int main(){
    int n=5;
 
    int arr[]={5,-2,-8,7,2};
    int currSum=0;
    int maxSum=0;

    for(int i=0; i<n; i++){
        currSum+=arr[i];
       maxSum=max(currSum, maxSum);
        if(currSum<0){
            currSum=0;
        }  
       
    }

    cout<<"Max sum is: "<<maxSum;
    return 0;
}