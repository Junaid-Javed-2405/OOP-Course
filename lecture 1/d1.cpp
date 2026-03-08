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
    int odd=0,even=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==0)
        even++;
        else
        odd++;
    } 
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    } 
    cout<<endl;
    cout<<"ODD = "<<odd<<endl;
    cout<<"EVEN = "<<even;
    return 0;
}