#include<iostream>
using namespace std;
void checkNumber(float number){
if(number<0)
cout<<"The number is Negative ";
else if(number>0)
cout<<"The number is positive ";
else
cout<<"The number is zero ";
return;
}
int main (){
    cout<<"Enter a number: ";
    float num;
    cin>>num;
    checkNumber(num);
    return 0;
} 