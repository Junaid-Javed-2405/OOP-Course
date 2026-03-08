#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void init(int a[]){
for (int i = 0 ; i < 50 ; i++)
a[i] = rand() % 990 + 10;
}
void print(int a[]){
for (int i = 0 ; i < 50 ; i++)
cout << a[i] << ' ';
cout << '\n';
}
void minDif(int a[]){
    int minVal=INT_MAX;
    int index1=-1,index2=-1;
  for(int i=0;i<49;i++){
    for(int j=i+1;j<50;j++){
       int min=a[i]-a[j];
       if(min<0)
       min*=-1;
       if(minVal>min){
        minVal=min;
        index1=i;
        index2=j;
       }
    }
  }
  cout<<a[index1]<<" "<<a[index2];
}
void printDif(int a[]){
    cout<<"Min Difference: ";
    minDif(a);
}
int main(){
int x[50];
init(x);
print(x);
printDif(x);
return 0;
}