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
    cout<<"Enter the number to finds it frequency array: ";
    int x;
    cin>>x;
    cout<<"The given array is: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    } 
    int freq=0;
    for(int i=0;i<n;i++){
        if(x==arr[i])
        freq++;
    } 
    cout<<"The frequency of "<<x<<" is "<<freq;
   
    return 0;
}