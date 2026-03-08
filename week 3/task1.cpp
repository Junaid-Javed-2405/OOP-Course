#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main(){
   ofstream file("words.txt");
   string input;
   cout<<"Input: ";
   getline(cin,input);
   file<<input;
   file.close();
   cout<<"input Success"<<endl;
   ifstream file1("words.txt");
   string line;
   int count=0,max=INT_MIN;
   while(getline(file1,line)){
   for(int i=0;line[i]!='\0';i++){
    if(line[i]!=' ')
    count++;
    else
    {
        if(max<count)
        max=count;
        count=0;
    }
}
if(count>max)
max=count;
}
    file1.close();
    cout<<"The largest  length of string is "<<max;
return 0;
}