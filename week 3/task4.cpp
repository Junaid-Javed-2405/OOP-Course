#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
   ifstream file1("words.txt");
   ofstream file("word1.txt");
   string line,newword;
   while(file1>>line){
   for(int i=0;line[i]!='\0';i++){
    if(line[0]>=65 && line[0]<=90)
    
    else
    {
        if(count%2==0 && count > 0)
        evencount++;
        count=0;
    }
      }
    if(count%2==0 && count> 0)
    evencount++;
    }
    file1.close();
    cout<<"The even no of length of string is "<<evencount;
return 0;
}