#include<bits/stdc++.h>
#include<fstream>
using namespace std;
int main(){

    int n;
    cout<<"Enter number of students: ";
    cin>>n;
    cin.ignore();
    ofstream outFile("student.txt");
    int marks;
    string name;

    for(int i=0;i<n;i++){
        getline(cin,name);
        cin>>marks;
        cin.ignore();
        outFile<<name<<" "<<marks<<endl;
    }
    outFile.close();
    ifstream inFile("student.txt");
    while(inFile >> name >> marks){
        cout<<name<<" "<<marks<<endl;
    }
    inFile.close();
   
    return 0;
}