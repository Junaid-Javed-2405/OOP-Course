#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main (){
    int matrix[10][10];
    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<10 ; j++){
            matrix[i][j] = 0 + rand () % (1-0+1);
        }
    }
    int count_ones_cols [10];

     for (int i=0 ; i<10 ; i++){
        int count_ones =0;
        int count_cols=0;
        for (int j=0 ; j<10 ; j++){
            if (matrix[i][j]==1){
                count_ones++;
            }
            if (matrix[j][i]==1){
                count_cols++;

            }
            cout << matrix[i][j]<<" ";
            count_ones_cols[i]=count_cols;
        }
        cout <<"\t"<<count_ones<<endl;
     }
     cout << endl;

    
     for (int i=0 ; i<10 ; i++){
        cout << count_ones_cols[i]<<" ";
     }










    return 0;
}