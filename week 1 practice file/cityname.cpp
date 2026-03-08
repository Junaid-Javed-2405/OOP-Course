#include<iostream>
#include<fstream>
using namespace std;
int main(){
  ofstream ofile("cityname.txt");
  cout<<"Enter name of 5 city: ";
  for(int i=0;i<5;i++){
    string line;
    cin>>line;
    ofile<<line<<" ";
  } 
  ofile.close();
  ifstream ifile("cityname.txt");
  string city;
  while(ifile>>city){
    cout<<city<<endl;
  }
  ifile.close();
  cout<<"Success";
  return 0;
}