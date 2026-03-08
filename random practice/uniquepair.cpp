#include<iostream>
using namespace std;

void uniquePair(int size,int targetValue,int *arr){
for(int i=0;i<size-1;i++){
    for(int j=i+1;j<size;j++){
        if(arr[i]+arr[j]==targetValue)
        cout<<"( "<<arr[i]<<" , "<<arr[j]<<" )"<<" ";
    }
}
}

int main(){
    int size;
    cout <<"Enter the size of Array: ";
    cin>>size;
    int *arr=new int [size];
    cout <<"Enter the elements of array: ";
    for(int i=0;i<size;i++)
    cin>>arr[i];
    int targetValue;
    cout<<"Enter the target value: ";
    cin>>targetValue;
    cout<<"The pairs are: ";
    uniquePair(size,targetValue,arr); 
    return 0;
}