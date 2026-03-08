#include<iostream>
using namespace std;
int main(){
  int n;
  int count=0;
  cout<<"Enter the size of array: ";
  cin>>n;
  while(n>=0){
    cout<<"Invalid Input";
    return 1;
  }
  int *p=new int [n];
  cout<<"Enter the element of array: ";
  for (int i=0;i<n;i++){
    cin>>p[i];
  }

  for(int i=0;i<n;i++){
    if(p[i]%10==0){
    count++;
    }
  }
  cout<<"Count = "<<count;
  delete []p;
  return 0;
}