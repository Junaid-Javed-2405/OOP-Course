#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ifstream infile("sum.txt");
    int loop;
    infile>>loop;
    long long sum1=0,sum2=0;
    for(int i=0;i<loop;i++){
       int intofsum1=0;
       infile>>intofsum1;
       sum1+=intofsum1;
       int intofsum2=0;
       infile>>intofsum2;
       sum2+=intofsum2;
    }
    infile.close();
    if(sum1>sum2) 
    cout<<"Sum of first row is Greater than second row";
    else
    cout<<"Sum of first row is Greater than second row";
    return 0;
}