#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter marks of three subject: ";
    cin>>a>>b>>c;
    float sum=a+b+c;
    float average=sum/3;
    if(average>=80 && average<=100)
    cout<<"Grade A";
    else if(average >=70 && average<=80)
    cout<<"Grade B";
    else if(average>=60 && average<=70)
    cout<<"Grade C";
    else if(average >=50 && average<=60)
    cout<<"Grade D";
    else
    cout<<"Grade F";
    cout<<endl<<"The average marks is "<<average;
    return 0;
}