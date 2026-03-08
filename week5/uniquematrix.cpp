#include<iostream>
using namespace std;
int main(){
    int row ,cols;
  cout<<"Enter number of rows ";
  cin>>row;
  cout<<"Enter number of cols ";
  cin>>cols;

 int **ptr=new int *[row];
 for(int i=0;i<row;i++){
    ptr[i]=new int [cols];
 }
cout<<"Enter elements: ";
for(int i=0;i<row;i++){
    for(int j=0;j<cols;j++){
        cin>>ptr[i][j];
    }
}
bool isuni=true;
int check;
for(int i=0;i<row;i++){
    for(int j=0;j<cols;j++){
        check=ptr[i][j];
        for(int k=0;k<row;k++){
            if(check!=ptr[k][j] && check==ptr[i][j])
            isuni=false;
            else
            isuni=true;
        }
    }
}
if(isuni)
cout<<"This is unique";
else
cout<<"Not";
 return 0;
}