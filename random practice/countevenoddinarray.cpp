#include<iostream>
using namespace std;

int countOdd(int size,int* arr){
int count=0;
for(int i=0;i<size;i++){
    if(arr[i]%2!=0)
    count++;
}
return count;
}

int countEven(int size,int arr[]){
int count=0;
for(int i=0;i<size;i++){
    if(arr[i]%2==0)
    count++;
}
return count;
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
    cout<<"The Total odd in the array is: "<<countOdd(size, arr)<<endl;
    cout<<"The Total Even in the array is: "<<countEven(size,arr)<<endl;

    return 0;
} 