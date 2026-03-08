#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ifstream infile("nums.txt");
    string line;
    while(getline(infile,line)){
        cout<<line<<" ";
    }
    infile.close();
    cout<<endl<<"Success";
    return 0;
}