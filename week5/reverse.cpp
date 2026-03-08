#include<iostream>

using namespace std;

int main()
{

    char *str=new char[100];

    cout<<"Enter a StirnG: ";
    cin.getline(str,100);

    int ln=0;
    //length
    for (int i = 0; *(str+i)!='\0'; i++)
    {
        ln+=1;
    }

    //reverse char
    //abcd -> dcba 
    //* ptr abcd -> *ptr -> a address
    //*str+=1;
    // int x=10; -> x+5;

    //dbca -> dcba
    //abc -> cba

    char temp_swap=0;
    for (int i = 0; i < ln/2; i++)
    {
        temp_swap=*(str+i);
        *(str+i)=*(str+ln-1-i);
        *(str+ln-1-i)=temp_swap;

    }
    

    //Rverse  word of str
    int start_idx=0;
    int end_idx=0;
    for (int i = 0; i <=ln; i++)
    {
        if (*(str+i)==' ' || *(str+i)=='\0')
        {
            end_idx=i-1;
            while (start_idx<end_idx)
            {
                temp_swap=*(str+start_idx);
                *(str+start_idx)=*(str+end_idx);
                *(str+end_idx)=temp_swap;
                start_idx+=1;
                end_idx-=1;
            }
            start_idx=i+1;
        }
        
    }
    
    cout<<"Result: "<<str;



}