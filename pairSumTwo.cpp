#include <iostream>
#include <vector>
using namespace std;
vector <int> pairSum(vector <int> arr,int target){

 vector<int> ans;
 int n=arr.size();
 int i=0,j=n-1;
 while (i < j)
 {
    int pairSum=arr[i]+arr[j];
    if(pairSum > target)
    {
        j--;// setting the largest num to previous index
    }
    else if(pairSum < target)
    {
        i++;// seting the lowest number to next index
    }
    else{
        ans.push_back(i);
        ans.push_back(j);
           return ans;
    }
 
 }
 return ans;
 
}
int main(){

    vector <int> arr={2,7,11,15};
    int target=26;

    vector<int> ans=pairSum(arr,target);
    cout<<ans[0]<<", "<<ans[1];

    return 0;
}