#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
    ofstream outfile("pgm3.pgm");
    srand(0);
    outfile<<"P2 \n";
    outfile<<"# Created by Junaid Javed ";
    outfile<<100<<" "<<100<<endl;
    outfile<<255<<endl;
    for(int i=0;i<256;i++){
        for(int j=0, k =255;j<256;j++){
            if ( i % 2 == 0)
            {
                outfile<<j<<" ";
            }
            else{
                outfile<<k<<" ";
                k--;
            }


            
        }
        outfile<<endl;
    }
    outfile.close();
    cout<<"Success";
    return 0;
}