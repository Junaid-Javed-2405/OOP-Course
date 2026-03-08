#include<iostream>
#include<fstream>
using namespace std;
int main(){
  ofstream ofile("dailytask.txt");
  cout<<"Enter your Task: ";
  string line;
  getline(cin,line);
  ofile<<line;
  ofile.close();
  cout<<"Success";
  return 0;
}