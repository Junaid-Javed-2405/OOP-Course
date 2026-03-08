#include<iostream>
#include<fstream>
using namespace std;
int main(){
  ifstream ifile("file.txt");
  int num,max=INT_MIN;
  while(ifile>>num){
    if(num>max)
    max=num;
  }
  ifile.close();
  cout<<"The Largest number in file is : "<<max<<endl;
  cout<<"Success";
  return 0;
}