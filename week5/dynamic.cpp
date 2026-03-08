#include<iostream>
using namespace std;
int main(){
    // 1d array
    // int size;
    // cout<<"Enter the size of array: ";
    // cin>>size;
    // int *ptr=new int [size];
    // cout<<"Enter element of array ";
    // for(int i=0;i<size;i++){
    //     cin>>ptr[i];
    // }
    // cout<<"Array: ";
    // for(int i=0;i<size;i++){
    //     cout<<ptr[i]<<" ";
    // }
    // delete [] ptr;

    //2d array
    int rows,cols;
    cout<<"Enter number of rows and colums: ";
    cin>>rows>>cols;
    int **ptr=new int *[rows];
    for(int i=0;i<rows;i++)
    ptr[i]=new int [cols];

    cout<<"Enter the elements of array: ";
    for(int i=0;i<rows;i++)
       for(int j=0;j<cols;j++)
       cin>>ptr[i][j];

    cout<<"Array is : ";
      for(int i=0;i<rows;i++)
       for(int j=0;j<cols;j++)
       cout<<ptr[i][j]<<" ";
       
    for(int i=0;i<rows;i++){
        delete[] ptr[i];
    } 
    delete[] ptr;
    return 0;
}