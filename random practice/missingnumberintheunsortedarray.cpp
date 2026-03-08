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
   for(i=0;i<size;i++){
    if(arr[i]>max)
        max=arr[i];
    }

    int min=INT_MAX;
    for(i=0;i<size;i++){
    if(arr[i]<min)
        min=arr[i];
    }
   int totalSumOfArray=0;
   for(i=0;i<size;i++){
    totalSumOfArray+=arr[i];
   }
  
   int countTillMax=0;
   for(i=min;i<=max;i++){
      countTillMax+=i;
   }


   cout<<"The mising element in the unsorted array is: "<<countTillMax-totalSumOfArray;
   delete []arr;
    return 0;
}