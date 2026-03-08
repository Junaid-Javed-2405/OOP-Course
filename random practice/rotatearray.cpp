#include<iostream>
using namespace std;
void rotateArrayByK(int arr[],int n,int k){
    for(int i=0;i<k;i++){
        int temp=arr[n-1];
        for(int i=n-2;i>0;i--){
            arr[i]=arr[i-1];
        }
        arr[0]=temp;
    }

}

int main(){
    int size;
    cout<<"Enter the size of the Array: ";
    cin>>size;
    int *arr=new int [size];
    cout<<"Enter the "<<size<<" elements: ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    
    int k;
    cout<<"Enter the value of kth: ";
    cin>>k;

    cout<<"The final array is: "<<endl;
    rotateArrayByK(arr,size,k);
     for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    delete [] arr;
    return 0;
}