#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ofstream outfile("sum.txt");
    srand(0);
    int top= rand()%16;
    while(!(top>6 && top<16)){
        top=rand()%16;
    }
    outfile<<top<<endl;
    for(int i=0;i<=top;i++){
        outfile<<rand()<<" "<<rand()<<endl;
    } 
    outfile.close();
    cout<<"Success";
    return 0;
}