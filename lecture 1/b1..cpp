#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a year ";
    int year;
    cin>>year;
    if(year%4==0 && (year%400==0 || year%100!=0))
        cout<<"Leap yaer";
    else
    cout<<"Not leap year";
    return 0;
}