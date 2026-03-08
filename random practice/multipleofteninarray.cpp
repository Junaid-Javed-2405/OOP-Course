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

   int count=0;
   for(i=0;i<size;i++){
    if(arr[i]%10==0)
    count++;
   }
   cout<<"The multiple of 10 in the array is: "<<count;

   delete []arr;
    return 0;
}