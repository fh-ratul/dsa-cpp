#include <iostream>
#include <vector>
using namespace std;


int main(){

    vector <int> nums={2,1,2,2,1,2};
    int n=nums.size();
   
    for(int val: nums){
         int count=0;
        for(int el : nums){
            if(nums[val] == nums[el]){
                count++;
            }

        }
        if(count > n/2){
            cout<< "The majority element is: "<<val;
            return 0; // exit after finding the element
        }
        
    }
 
    return 0;
}