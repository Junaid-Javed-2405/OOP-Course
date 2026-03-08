#include<iostream>
using namespace std;


int smallestelement(int size,int arr[]){
int min=INT_MAX;
for(int i=0;i<size;i++){
    if(arr[i]<min)
    min=arr[i];
}
return min;
}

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
    cout<<endl<<"The Smallest Element in the array is: "<<smallestelement(size, arr)<<endl;
   

    return 0;
} 