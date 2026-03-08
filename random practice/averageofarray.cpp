#include<iostream>
using namespace std;


float averageOfArray(int size,int *arr){
    float sum=0;
for(int i=0;i<size;i++){
   sum+=arr[i]; 
}
return sum/size;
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
    cout<<endl<<"The average of array is : "<<averageOfArray(size,arr);

    return 0;
} 