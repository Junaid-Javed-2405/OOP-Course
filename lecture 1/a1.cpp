#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number ";
    int n;
    cin>>n;
    if(n==0)
    cout<<"Zero";
    else if(n>0)
    cout<<"Positive number";
    else
    cout<<"Negative number";
    return 0;
}