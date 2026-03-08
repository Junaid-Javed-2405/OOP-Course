#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file;
    file.open("Data.txt");
    file<<"Lahore \nIslamabad \nUmer \nJunaid Javed ";
    file.close();
     

    return 0;
}