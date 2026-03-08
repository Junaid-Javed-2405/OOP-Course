#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ofstream outfile("pgm1.pgm");
    srand(0);
    outfile<<"P2 \n";
    outfile<<"# Created by Junaid Javed ";
    outfile<<100<<" "<<100<<endl;
    outfile<<255<<endl;
    for(int i=0;i<100;i++){
        for(int j=0;j<100;j++){
            outfile<<rand()%256<<" ";
        }
    }
    outfile.close();
    cout<<"Success";
    return 0;
}