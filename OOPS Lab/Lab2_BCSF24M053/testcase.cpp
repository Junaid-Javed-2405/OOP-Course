#include<iostream>
using namespace std;
int main(){
   int a[4][5]={{10,25,16,19,14},{24,74,16,28,17},{29,14,27,32,15},{23,19,17,24,16}},b[3][5];
    

   for(int i=0;i<3;i++){
    int k=i+1;
    for(int j=0;j<5;j++){
        b[i][j]=a[i][j]+a[k][j];
    }
   }


   for(int i=0;i<3;i++){
    for(int j=0;j<5;j++){
        cout<<b[i][j]<<" ";
    }
    cout<<endl;
   }
    return 0;
}