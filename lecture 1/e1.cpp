#include<iostream>
#include<cmath>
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
    int min=INT_MAX,max=INT_MIN;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    } 
    for(int i=0;i<n;i++){
        if(min>arr[i])
        min=arr[i];
    } 
    for(int i=0;i<n;i++){
        if(max<arr[i])
        max=arr[i];
    } 
    cout<<endl;
    cout<<"MAX = "<<max<<endl;
    cout<<"MIN = "<<min;
    return 0;
}