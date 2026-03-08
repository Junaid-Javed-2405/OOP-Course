#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int r,c;
    cout<<"Enter number of rows ";
    cin>>r;
    cout<<"Enter number of columns ";
    cin>>c;
    int a[r][c];
    cout<<"Enter elements : ";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>a[i][j];
        }
    }
    int smax=INT_MIN;
    int k;
    int row_idx=0;
    int col_idx=0;


    for(int i=0;i<c;i++){
         int sum=0;
        for(int j=0;j<r;j++){
            sum+=a[j][i];

        }
        if(sum>smax)
        {
            smax=sum;
            k=i;
        }
    }
    // cout<<"Column is: "<<k;
    int temp_swap=0;
      for (int j = 0; j < r; j++)
        {
            temp_swap=a[j][0];
            a[j][0]=a[j][k];
            a[j][k]=temp_swap;
        }

        
}