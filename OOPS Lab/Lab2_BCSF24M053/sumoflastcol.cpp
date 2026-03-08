#include<iostream>
using namespace std;
int main(){
   int a[4][5]={{10,25,16,19,14},{24,74,16,28,17},{29,14,27,32,15},{23,19,17,24,16}};
   int sum=0;
   for(int i=0,j=5-1;i<4;i++)
        sum+=a[i][j];
    cout<<"Sum is "<<sum;

    return 0;
}