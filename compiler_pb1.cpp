#include<bits/stdc++.h>
using namespace std;
int main(){
    int n=5;
    int arr[n]={2,3,4,5,6};
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }

    double avg= sum / n;
    cout<<avg;
    
    return 0;

}