#include <iostream>
using namespace std;
int binnarySearch(int arr[],int size,int key){
 int i,mid=size/2;
 if(arr[mid]<key){
    for(i=mid;i<size;i++)
    if(arr[i]==key)
    return i+1; 
    }
else if(arr[mid]>key)
   for(i=mid;i>=0;i--)
   if(arr[i]==key)
   return i+1;
else return mid+1;

}

int main(){
    int size;
    do{
        cout<<"Enter the size of array: ";
        cin>>size;
        
        if(size<0)
        cout<<"invalid input! it should be greater than 0 ";

    }while(size<0);
    int *arr,i;
    arr= new int[size];
    cout<<"Enter the element of array: ";
    for(i=0;i<size;i++)
    cin>>arr[i];
    int key;
    cout<<"Enter the element that we searched: ";
    cin>>key;
    cout<<"Number is present at position: "<<binnarySearch(arr,size,key);
    return 0;
}