#include<iostream>
using namespace std;


void reversedarray(int size,int arr[]){
for(int i=0,j=size-1;i<j;i++,j--){
    swap(arr[i],arr[j]);
}
return;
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
    cout<<endl;

    int countNegativeNumber=0;
    for(int i=0;i<size;i++){
        if(arr[i]<0)
        countNegativeNumber++;
    }
    int arr2[size];
    for(int i=0,j=(size-countNegativeNumber)-1;i<size;i++){
        if(arr[i]<0)
        arr2[i]=arr[i];
        else
        {
            arr2[j]=arr[i];
            j++;
        }
    }

    cout<<"The Shifted array is: ";
    for(int i=0;i<size;i++){
        cout<<arr2[i]<<" ";
    }

    return 0;
} 