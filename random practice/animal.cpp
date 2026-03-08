#include<iostream>
using namespace std;

class vehicle
{
    public:
    string name ;
    void start();
    protected:
    int speed;
};

class car:public vehicle
{
    public:
    void showdetails();
}
;


int main(){
 car c("toyota");
}