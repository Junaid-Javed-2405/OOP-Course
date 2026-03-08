#include<iostream>
using namespace std;
int main(){
  int a,b,c;
  cout<<"Enter three digits: ";
  cin>>a>>b>>c;
  int min1=a-b;
  int min2=b-c;
  int min3=a-c;
  if(min1<0)min1*=-1;
  if(min2<0)min2*=-1;
  if(min3<0)min3*=-1;
  if(min1<=min2 && min1<=min3)
  cout<<a<<" and "<<b;
  else if(min2<=min1 && min2<=min3)
  cout<<b<<" and "<<c;
  else
  cout<<a<<" and "<<c;
  return 0;
    }