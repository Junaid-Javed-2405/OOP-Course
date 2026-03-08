#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[100];
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    int x;
    cout<<"Enter the value of X: ";
    cin>>x;
    int index=-1;
    for(int i=0;i<n;i++){
      if(arr[i]>=x){
        index=i-1;
        break;
      }
    }
    if(index==-1)
    index=n-1;
    if(index>=0)
    cout<<arr[index];
    else
    cout<<"No element smaller than "<<x;
    return 0;
}