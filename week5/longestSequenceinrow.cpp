#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main (){
    srand (time (0));
    int matrix[10][10];
    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<10 ; j++){
            matrix[i][j] = 0 + rand () % (1-0+1);
        }
    }

    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<10 ; j++){
            cout << matrix[i][j]<<" ";
        }
        cout << endl;
    }
    

    int longest=0;
    int longest_row=-1;
    
    for(int j=0 ; j<10 ; j++){
        int current =1; 
        
        for (int i=0 ; i<10-1 ; i++){
            if ((matrix[i][j]==1) && (matrix[i+1][j]==1)){
                current++;
                if (current > longest){
                    longest=current;
                    longest_row=j+1;
                }
            } else 
            current=1;   
        }
    }
    cout << "The longest is :"<<longest<<endl;
    cout <<"The longest col is :"<<longest_row;





}