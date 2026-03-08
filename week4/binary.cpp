#include <iostream>
#include <fstream>
using namespace std;
int main(){
    // int a=10,b=20,c=30;
    // ofstream out("binary.abc" , ios:: binary);
    // out.write((char*)&a,sizeof(a));
    // out.write((char*)&b,sizeof(b));
    // out.write((char*)&c,sizeof(c));
    // out.close();
    int a,b,c;
    ifstream in("binary.abc" , ios:: binary);
    in.read((char*)&a,sizeof(a));
    in.read((char*)&b,sizeof(b));
    in.read((char*)&c,sizeof(c));
    cout<<a<<" "<<b<<" "<<c;
    return 0;
}