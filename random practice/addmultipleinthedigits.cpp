#include <iostream>
using namespace std;
int main(){
    int number;
    do{
        cout<<"Enter the 3 digits number: ";
        cin>>number;

        if(not(number>=100 and number<=999))
        cout<<"Invalid! input "<<endl<<"Enter the 3 digit value again: ";
    }
    while(!(number>=100 and number<=999));
    int temp=0,m=10;
    while(number>0){
        int r=number%10;
        temp=temp*m+r;
        number/=10;
    }
    
        cout<<temp%10<<" * ";
        temp/=10;
        cout<<temp%10<<" * ";
        temp/=10;
        cout<<temp%10;
    return 0;
}