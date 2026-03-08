#include <iostream>
using namespace std;
int main(){
    int size,i,*arr,position,k,j;
    do{
    cout<<"Enter the size of array: ";
    cin >>size;
     if(size<=0)
     cout<<"Invalid ! it should be greater than 0: ";
   }while(size<=0);
   
   do{
    cout<<"Enter the Position to rotate array: ";
    cin >>position;
     if(position<0 || position>=size)
     cout<<"Invalid ! it should be greater than equal to 0 and smaller than size of array : ";
   }while(position<0 || position>=size);

   cout<<"Enter the Element of Array: ";
   arr=new int [size];
   for(i=0;i<size;i++){
    cin>>arr[i];
   }
   
   int *temp=new int[size];
   
    for(j=size-position,i=0;j<size;j++,i++)
    temp[i]=arr[j];
    for(k=0,i=position;i<size;k++,i++)
    temp[i]=arr[k];
   

   for(i=0;i<size;i++)
   cout<<temp[i]<<" ";

   delete []temp;
   delete []arr;
    return 0;
}
