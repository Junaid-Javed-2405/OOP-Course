#include<iostream>
using namespace std;
int main(){
    int noOfUnits,bill;
    cout<<"Enter the no of Units: ";
    cin>>noOfUnits;
    if(noOfUnits>0 and noOfUnits<=100 )
    bill=noOfUnits*5;
    else if(noOfUnits>100 and noOfUnits<300)
    bill=noOfUnits*8;
    else
    bill=noOfUnits*10;
    return 0;
}