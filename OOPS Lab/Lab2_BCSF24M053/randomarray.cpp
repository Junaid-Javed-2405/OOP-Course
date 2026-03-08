#include<iostream>
using namespace std;
int main(){
   int a[3][4];
    
  //srand(time(NULL));
   for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
        int x=rand() %10;
        a[i][j]=x;
    }
   }


   for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
        cout<<a[i][j]<<" ";
    }
    cout<<endl;
   }
    return 0;
}