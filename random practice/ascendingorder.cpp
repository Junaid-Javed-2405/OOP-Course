#include<iostream>
using namespace std;
void ascendingorder(float a,float b,float c){
if(a<b){
    if(a<c)
    {
    cout<<a<<" ";
    if(b<c)
    {
    cout<<b<<" ";
    cout<<c<<" ";
    }
    else
    {
    cout<<c<<" ";
    cout<<b<<" ";
    }
}
    else
    cout<<c<<" ";
}
}

int main (){
    cout<<"Enter 3 number: ";
    float num1,num2,num3;
    cin>>num1>>num2>>num3;
    
    return 0;
} 