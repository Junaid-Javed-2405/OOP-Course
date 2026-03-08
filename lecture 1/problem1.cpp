#include<iostream>
using namespace std;
int totalCount(int n){
  int sum=0;
  for(int i=1;i<=n;i++)
  sum+=i;
  return sum;
}
int main(){
    int n;
    cout<<"Enter the last number: ";
    cin>>n;
    int arr[100];
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n-1;i++)
    cin>>arr[i];
    int total=totalCount(n);
    int sum=0;
    for(int i=0;i<n-1;i++)
    sum+=arr[i];
    int mising=total-sum;
    cout<<"The missing number is "<<mising;
    return 0;
}