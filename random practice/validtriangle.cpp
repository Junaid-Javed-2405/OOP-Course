#include<iostream>
using namespace std;
int main(){
    int side1,side2,side3;
    cout<<"Enter 3 side of triangle: ";
    cin>>side1>>side2>>side3;
    if(side1+side2>side3 && side2+side3>side1 && side1+side3>side2 )
    {
       if(side1==side2 && side2==side3)
       cout<<"Equlateral Triangle ";
       else if (side1==side2 || side2==side3 || side1==side3)
       cout<<"Ioslace Triangle ";
       else
       cout<<"Scalaene Triangle ";
    }
    else
    cout<<"Invalid triangle! ";
    return 0;
}