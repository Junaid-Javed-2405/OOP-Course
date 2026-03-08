#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void init(int a[]){
for (int i = 0 ; i < 50 ; i++)
a[i] = rand() % 90 + 10;
}
void print(int a[]){
for (int i = 0 ; i < 50 ; i++)
cout << a[i] << ' ';
cout << '\n';
}
void count(int a[],int start,int end){
    int count=0;
   for(int i=0;i<50;i++){
    if(a[i]>=start && a[i]<=end)
    count++;
   }
   cout<<count<<" ";
}
void frequency(int a[]){
    cout<<"Frequency: ";
    for(int i=10,j=19;i<=90;i+=10,j+=10){
        count(a,i,j);
    }
}
int main(){
int x[50];
init(x);
print(x);
frequency(x);
return 0;
}