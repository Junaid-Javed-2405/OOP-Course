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
    float sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    } 
    float average=sum/n;
    cout<<endl<<"The average is "<<average;
   
    return 0;
}