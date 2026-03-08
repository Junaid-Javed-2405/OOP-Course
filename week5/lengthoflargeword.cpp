#include<iostream>
#include<fstream>
using namespace std;
int main (){
    ifstream file ("nums.txt");
    if (!file){
        cout <<"file opening error";
    }
    // int count_vowels =0;
    // char ch;
    // while (file >> ch){
    //     if (ch == 'a'|| ch =='i' || ch =='e'|| ch =='o'|| ch=='u')
    //     count_vowels++;

    // }
    // cout <<"Vowel Count is :"<<count_vowels;
    // int count=0;
    // int num;
    // while (file >> num)
    // count++;
    // file.clear ();
    // file.seekg (0);

    // int array[count];

    // int index =0;
    // while (file >> num){
    //     array[index++]=num;
    // }

    // for (int i=0 ; i<index-1 ; i++){
    //     for (int j=0 ; j<index-1-i ; j++){
    //         if (array[j]>array[j+1]){
    //             swap(array[j],array[j+1]);
    //         }
    //     }
    // }

    //  for (int i=0 ; i<index ; i++)
    // cout << array[i]<<" ";
    file.clear ();
    file.seekg(0);
    int matrix [4][5];
    int num;




   

    
    }


   








