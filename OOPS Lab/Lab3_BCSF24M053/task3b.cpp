#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ofstream outfile("pgm2.pgm");
    srand(0);
    outfile<<"P2 \n";
    outfile<<"# Created by Junaid Javed ";
    outfile<<100<<" "<<100<<endl;
    outfile<<255<<endl;
    for(int i=0;i<256;i++){
        for(int j=0;j<256;j++){
            outfile<<j<<" ";
        }
    }
    outfile.close();
    cout<<"Success";
    return 0;
}