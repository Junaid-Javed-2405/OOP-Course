#include<iostream>
using namespace std;
int binary(int num){
   int r=0,m=1;
   while(num){
   r=(m*num%2)+r;
   num/=2;
   m*=10;
   }
   return r;
}

int main(){
   int size;
   cout<<"Enter the Size of array ";
   cin>>size;
   int x[size];
   cout<<"Enter the element of array ";
   for(int i=0;i<size;i++)
   cin>>x[i];
   

cout<<binary(x[0]);
    
    return 0;
}