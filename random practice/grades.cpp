#include<iostream>
using namespace std;
int main(){
    int sub1,sub2,sub3;
    cout <<"Enter marks of 3 subject: ";
    cin>>sub1>>sub2>>sub3;
    float sum,average;
    sum=sub1+sub2+sub3;
    average=sum/3;
    if(average>80 and average<=100)
    cout<<"Marks: "<<average<<"  ||  Grades: A";
    else if(average>70 and average<=80)
    cout<<"Marks: "<<average<<"  ||  Grades: B";
    else if(average>60 and average<=70)
    cout<<"Marks: "<<average<<"  ||  Grades: C";
    else if(average>=50 and average<=60)
    cout<<"Marks: "<<average<<"  ||  Grades: D";
    else
    cout<<"Marks: "<<average<<"  ||  Grades: F";

  

    return 0;
}