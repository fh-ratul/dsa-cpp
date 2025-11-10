#include <iostream>
#include <map>
using namespace std;
int main(){
    map<string, int> m;
    m["Tv"] = 100;
    m["Laptop"] = 50;
    m["H.Phone"] = 150;

    m.insert({"Camera", 50});
    m.emplace("AppleWatch", 20);
    m.erase("Tv");
      for(auto p : m){
        cout<< p.first << " " << p.second << endl;
      }
    
      cout <<  m.count("AppleWatch")<< endl;
      cout << "Count of Apple watches : " << m["AppleWatch"]<< endl;
      if(m.find("Tv") != m.end()){
        cout<< "Found";
      }
      else{
        cout<<"Not found";
      }
  
    return 0;
}