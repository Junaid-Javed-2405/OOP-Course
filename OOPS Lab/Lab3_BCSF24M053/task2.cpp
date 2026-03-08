#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ifstream infile("num2.txt");
    int noofloop;
    infile>>noofloop;
    for(int i=1;i<=noofloop;i++){
    int listlength=0;
    infile>>listlength;
      float sum=0,average=0;
      for(int j=0;j<listlength;j++){
        int num=0;
        infile>>num;
        sum+=num;
      }
    average=sum/listlength;
    cout<<"Average of List "<<i<<": "<<average<<endl;
    }
    infile.close();
    return 0;
}