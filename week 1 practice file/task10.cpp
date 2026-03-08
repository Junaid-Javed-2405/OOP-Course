#include<iostream>
using namespace std;
int main(){
  int n;
  int count=0;
  cout<<"Enter the size of array: ";
  cin>>n;
  while(n<=0){
    cout<<"Invalid Input";
    return 1;
  }
  int *p=new int [n];
  cout<<"Enter the element of array: "<<endl;
  for (int i=0;i<n;i++){
    cin>>p[i];
  }
int max=INT_MIN;
int smax=INT_MIN;
  for(int i=0;i<n;i++){
    if(p[i]>max){
    smax=max;
    max=p[i];
    }
    else if(p[i]>smax && p[i]!=max)
    smax=p[i];
    }
  cout<<"Second largest = "<<smax;
  delete []p;
  return 0;
}