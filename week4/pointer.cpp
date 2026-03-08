#include <iostream>
using namespace std;
int main(){
    float *ptr= new float;
    *ptr=3.14;
    cout<<"Address is "<<ptr<<endl;
    cout<<"Value is  "<<*ptr<<endl;
    delete ptr;
    return 0;
}