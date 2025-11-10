#include <iostream>
#include <vector>
using namespace std;

int main (){

vector <char> vec(4,'b');

vec.push_back('g');
vec.push_back('f');
vec.push_back('s');

 cout<< "Vector size: "<<vec.size()<<'\n';

    for (char i:vec){
        cout<<i<<",";
    }

cout<<'\n';
vec.pop_back();

cout<< "After popping Vector size: "<<vec.size()<<'\n';

    for (char i:vec){
        cout<<i<<",";
    }


   

    return 0;
}