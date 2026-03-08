#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++)
    cin>>arr[i];
    int neg=0;
    for(int i=0;i<n;i++){
      if(arr[i]<0)
       neg++;
    }
    int negindex=0,brr[n];
    for(int i=0;i<n;i++){
      if(arr[i]<0)
      {
        brr[negindex]=arr[i];
        negindex++;
      }
    }
    for(int i=0;i<n;i++){
      if(arr[i]>0)
      {
        brr[negindex]=arr[i];
        negindex++;
      }
    }
    cout<<endl<<"The Given array is: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"The New array is: ";
    for(int i=0;i<n;i++){
        cout<<brr[i]<<" ";
    }
    return 0;
}