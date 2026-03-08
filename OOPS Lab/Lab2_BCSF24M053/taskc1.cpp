#include <iostream>
using namespace std;
int main(){
int n;
cout<<"Enter number of 8 bits : ";
cin>>n;
int k = 3;
int power=1;
for(int i=1;i<=k;i++)
power*=2;
n = (n << k);
n = n |(power-1);
cout<<n;
return 0;
}