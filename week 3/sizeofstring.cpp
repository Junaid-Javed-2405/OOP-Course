#include<iostream>
#include<string>
using namespace std;
int main(){
 string line;
cout<<"Input: ";
getline(cin,line);
int count=0,max=INT_MIN;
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
cout<<max;
return 0;
}