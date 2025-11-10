#include<iostream>
using namespace std;
void printDigits(int n){
    int digit;
    while(n != 0){          //TC = O(log10n)
        digit = n % 10;
        cout << digit <<endl;
         n /= 10;
    }
}
int main(){
    int n = 3580;
    printDigits(n);
    return 0;
}