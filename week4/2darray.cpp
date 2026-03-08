// Implement a program to dynamically store a 2D array of integers
// (m x n). Print the sum of each row
#include <iostream>
using namespace std;
int main(){
    int r,c;
     cout<<"Enter row and cols: ";
    cin>>r>>c;

    int **x= new int*[r];
    for(int i=0;i<r;i++)
    x[i]= new int [c];

    cout<<"Enter elements: ";
     for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
        cin>>x[i][j];
    

    
    for(int i=0;i<r;i++){
        int sum=0;
        for(int j=0;j<c;j++)
        sum+=x[i][j];
        cout<<"The sum of "<<i+1<<" is "<<sum<<endl;
    }
    return 0;
}