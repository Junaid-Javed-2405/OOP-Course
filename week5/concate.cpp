#include<iostream>
using namespace std;

int main()
{
   char str1[30];
   char str2[30];
   char str3[60];

   cout<<"Enter String 1: ";
   cin.getline(str1,30);

   cout<<"Enter String 2:";
   cin.getline(str2,30);

//    cout<<"String 1: "<<str1<<"String 2: "<<str2;
  
    int idx=0;
    for (int i = 0; str1[i]!='\0'; i++)
    {
        str3[idx]=str1[i];
        idx+=1;
    }

    str3[idx++]=' ';

    for (int i = 0; str2[i]!='\0'; i++)
    {
        str3[idx++]=str2[i];
    }
    
    str3[idx]='\0';

    cout<<str3;


    




}