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
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    } 
    int max=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            smax=max;
            max=arr[i];
        }
    } 
    cout<<endl<<"The Second Max is "<<smax;
   
    return 0;
}