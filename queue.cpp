#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue<int> s;
    s.push(1);
    s.push(2);
    s.push(4);
    queue<int> s1;
    cout <<s.front() << endl;
    swap(s,s1);
    cout<<s1.front() << endl;
    cout<<s1.size()<< endl;
    cout<<s.empty()<< endl;
   return 0;
}