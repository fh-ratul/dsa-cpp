#include <iostream>
#include <queue>
using namespace std;
int main(){
    priority_queue<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(4);

   
    cout<<s1.top() << endl;
    cout<<s1.size()<< endl;
    cout<<s1.empty()<< endl;
        s1.pop();
    cout<<s1.top()<< endl;

    while( !s1.empty()){
        cout<< s1.top() << " ";
        s1.pop();
    }
    cout<< endl;

    priority_queue<int, vector<int>, greater<int>> s; // reverse
    s.push(1);
    s.push(2);
    s.push(4);

   
    cout<<s.top() << endl;
    cout<<s.size()<< endl;
    cout<<s.empty()<< endl;
        s.pop();
    cout<<s.top()<< endl;

    while( !s.empty()){
        cout<< s.top() << " ";
        s.pop();
    }
   return 0;
}