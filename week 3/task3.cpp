#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
   ifstream file1("words.txt");
   string line;
   int count=0;
   while(getline(file1,line)){
   for(int i=0;line[i]!='\0';i++)
    if(line[i]=='a' || line[i]=='e' || line[i]=='i' || line[i]=='o' || line[i]=='u' || line[i]=='E' || line[i]=='I' ||line[i]=='O' || line[i]=='U' || line[i]=='A'  )
    count++;}
    file1.close();
    cout<<"The vowels in file is  "<<count;
return 0;
}