#include<iostream>
using namespace std;


int frequencyOfNumber(int size,int num,int arr[]){
int frequency=0;    
for(int i=0;i<size;i++){
   if(arr[i]==num) 
   frequency++;
}
return frequency;
}

int main (){
    int size,number;
    cout<<"Enter the Size of array: ";
    cin>>size;
    cout<<"Enter number of which frequency to be find: ";
    cin>>number;
    int *arr=new int[size];
    cout<<"Enter the element of array ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"The Given array is: ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"The Frequnecy  of number "<<number<<" in array is : "<<frequencyOfNumber(size,number,arr);

    return 0;
} 