#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int maxArray (int array[],int size){
    int max=INT_MIN;
    int max_index=-1;
    for (int i=0 ; i<size ; i++){
        if (array[i]>max){
            max=array[i];
            max_index=i;
        }
    }
    return max_index;
}
int main (){
    srand (time (0));
    int matrix[10][10];
    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<10 ; j++){
            matrix[i][j] = 0 + rand () % (9-0+1);
        }
    }
    cout <<"Matrix is :"<<endl;
    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<10 ; j++){
            cout << matrix[i][j]<<" ";
        }
        cout << endl;
    }


    int freq[10]={0};
    
    for (int i=0 ; i<10 ; i++ ){
        for (int j=0 ; j<10 ; j++){
            int number = matrix[i][j];
            freq[number]++;
        }
        cout<<"Row "<<i+1 << ":"<<maxArray(freq,10)<<endl;
    }

    cout <<"The most frequent digit is :"<<maxArray(freq,10);


}