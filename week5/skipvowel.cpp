#include<iostream>
using namespace std;
int main(){
    char *s=new char[100];
    cout<<"enter input ";
    cin.getline(s,100);
    int ln=0;
    for(int i=0;*(s+i)!='\0';i++){
        ln++;
    }
    cout<<"Skip part is: ";
    for(int i=0;i<ln;i++){
       if(*(s+i)=='a' || *(s+i)=='e' || *(s+i)=='i' || *(s+i)=='o' || *(s+i)=='u'){
        cout<<*(s+(++i));
       }
       else
       cout<<*(s+i);
    }
    return 0;
}


