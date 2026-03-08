#include<iostream>
using namespace std;

int main (){
    int size1,size2;
    cout<<"Enter the Size of 1st array: ";
    cin>>size1;
    cout<<"Enter the Size of 2nd array: ";
    cin>>size2;
    int *arr1=new int[size1];
    int *arr2=new int[size2];
    cout<<"Enter the element of 1st array ";
    for(int i=0;i<size1;i++){
        cin>>arr1[i];
    }
    cout<<"Enter the element of 2st array ";
    for(int i=0;i<size2;i++){
        cin>>arr2[i];
    }
    

    int newSize=size1+size2;
    int arr3[newSize];
    for(int i=0;i<size1;i++){
     arr3[i]=arr1[i];
    }
    for(int i=0,j=size1;i<size2;i++,j++){
     arr3[j]=arr2[i];
    }

    cout<<"The new array is: ";
    for(int i=0;i<newSize;i++){
        cout<<arr3[i]<<" ";
    }
    return 0;
} 