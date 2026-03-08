#include <iostream>
#include <fstream>
using namespace std;
int main(){
    int size;
    cout<<"Enter the size of array: ";
    cin>>size;
    cout<<"Enter your string: ";
    cin.ignore();
    char *line= new char[size+1];
    cin.getline(line,size+1);
    ofstream out("dynamic.xyz", ios::binary);
    out.write(line,sizeof(line));
    cout<<"sucess"<<endl;
    out.close();
    ifstream in("dynamic.xyz" , ios:: binary);
    in.read(line,sizeof(line));
    cout<<line;
    in.close();
    return 0;
}