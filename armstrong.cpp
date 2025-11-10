#include<iostream>
#include <cmath>
using namespace std;
bool isArmstrong(int n){
    int copyN = n;
  
    int arm=0;
     while(n != 0){          
        int digit = n % 10;
        arm+= (digit * digit * digit);
         n /= 10;
        
    }
    return (arm == copyN);
}
int main(){
    int n = 153;
    cout <<isArmstrong(n);
    return 0;
}