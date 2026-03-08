#include<iostream>
using namespace std;

int main()
{
   char str1[100];
   char str2[100];
   cout<<"Enter String 1: ";
   cin.getline(str1,100);

   cout<<"Enter String 2:";
   cin.getline(str2,100);

//    cout<<"String 1: "<<str1<<"String 2: "<<str2;
    int ln1=0;
    int ln2=0;

    for (int i = 0; str1[i]!='\0'; i++)
    {
        ln1+=1;
    }
    
    for (int i = 0; str2[i]!='\0'; i++)
    {
        ln2+=1;
    }

    // cout<<"String 1 ln: "<<ln1<<" String 2 ln2: "<<ln2;
    bool flag=true;

    if (ln1!=ln2)
    {
        cout<<"Not ";
        flag=false;
    }
    else
        {
            for (int i = 0; i <ln1; i++)
            {
                char ch=str1[i];
                  int freq1=0;
                  int freq2=0;

                for (int j = 0; str1[j]!='\0'; j++)
                {
                    if (ch==str1[j])
                    {
                        freq1+=1;
                    }
                    
                }

                 for (int j = 0; str2[j]!='\0'; j++)
                {
                    if (ch==str2[j])
                    {
                        freq2+=1;
                    }       
                }
            if (freq1!=freq2)
            {
                flag=false;
            }
            
                
            }
            
        }
if (flag)
{
    cout<<"Yes";
}
else{
    cout<<"No";
}



}