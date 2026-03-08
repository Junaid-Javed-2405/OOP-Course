#include<iostream>
using namespace std;
int main(){
    int arr[100];
    cout<<"Enter the size of array ";
    int n;cin>>n;
    cout<<"Enter the elemnts of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    } 
    cout<<"The given array is: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    } 
    for(int i=0,j=n-1;i<=j;i++,j--){
        swap(arr[i],arr[j]);
    } 
    cout<<"Reverse Array is: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    } 
   
    return 0;
}