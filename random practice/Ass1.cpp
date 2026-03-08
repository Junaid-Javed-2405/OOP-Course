#include<iostream>
using namespace std;
class Vector2D{
int rows,cols;
int currRow,currCols;
int **arr;
public:
Vector2D(int r,int c){
    rows=r;
    cols=c;
    currRow=0;
    currCols=1;

    arr = new int *[rows];
    for(int i=0;i<rows;i++){
        arr[i]=new int[cols];
    }

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            arr[i][j]=0;
        }
    }
}
void push_back(int value){
  if(currRow>=rows){
    return;
  }
  arr[currRow][currCols]=value;
  currCols=currCols+2;
  if(currCols>=cols){
    currRow=currRow+2;
    currCols=1;
  }
}
void display(){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
~Vector2D(){
    for(int i=0;i<rows;i++){
        delete[] arr[i];
    }
    delete[]arr;
}
};
int main()
{
Vector2D v(5,5);
v.push_back(5);
v.push_back(10);
v.push_back(15);
v.push_back(20);
v.push_back(25);
v.push_back(30);
v.display();
    return 0;
}