#include <iostream>
using namespace std;
int main(){
    int size,i,*arr;
    do{
    cout<<"Enter the size of array: ";
    cin >>size;
     if(size<=0)
     cout<<"Invalid ! it should be greater than 0: ";
   }while(size<=0);

   cout<<"Enter the Element of Array: ";
   arr=new int [size];
   for(i=0;i<size;i++){
    cin>>arr[i];
   }

   int max=INT_MIN;
   int secondMax=INT_MIN;
   for(i=0;i<size;i++){
    if(arr[i]>max){
        secondMax=max;
        max=arr[i];
    }
    else{
        if(arr[i]>secondMax and arr[i] not_eq max)
        secondMax=arr[i];
    }
   }
   cout<<secondMax;
   delete []arr;
    return 0;
}