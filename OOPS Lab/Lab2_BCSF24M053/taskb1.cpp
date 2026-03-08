#include<iostream>
using namespace std;
int check(int x[],int size){
   for(int i=0;i<size;i++){
    for(int j=i+1;j<size;j++)
    if(~x[i]==x[j])
    return i;
   }
   return -1;
}

int main(){
   int size;
   cout<<"Enter the Size of array ";
   cin>>size;
   int x[size];
   cout<<"Enter the element of array ";
   for(int i=0;i<size;i++)
   cin>>x[i];
   int index=check(x,size);
cout<<x[index];
    
    return 0;
}