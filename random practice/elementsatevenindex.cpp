#include<iostream>
using namespace std;

int main (){
    int size;
    cout<<"Enter the Size of array: ";
    cin>>size;
    int *arr=new int[size];
    cout<<"Enter the element of array ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"The Given array is: ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"The elements at Even Index : ";
    for(int i=0;i<size;i++){
        if(i%2==0)
        cout<<arr[i]<<" ";
    }
    return 0;
} 