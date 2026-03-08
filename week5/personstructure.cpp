#include<iostream>
using namespace std;


struct Person
{
    char name[100];
    int age;
    float salary;
};

int main()
{
    Person p1[2];
    int count=2;
    for (int i = 0; i < count; i++)
    {
            cout<<"Enter Person "<<i+1<<" Data: \n";

            cout<<"Enter Your Name: ";
            cin.getline(p1[i].name,100);
            //cin>>p1[i].name;
            cout<<"Age: ";
            cin>>p1[i].age;

            cout<<"Enter Salary: ";
            cin>>p1[i].salary;
            cin.ignore();
    }

    //
    for (int i = 0; i < count; i++)
    {
        cout<<"Name: "<<p1[i].name<<"   "<<"Age: "<<p1[i].age<<"  Salary: "<<p1[i].salary<<"\n";
    }
    
    



}