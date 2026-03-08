#include<iostream>
using namespace std;
class Complex{
    float real;
    float imag;
public:
Complex(){real=0,imag=0;}
Complex(float r,float i):real(r),imag(i){ }
void setReal(float r){real=r;}
void setImag(float i){imag=i;}
float getReal(){return  real;}
float getImag(){return imag;}
Complex operator + (Complex const &obj){
    Complex temp;
    temp.real=this->real+obj.real;
    temp.imag=this->imag+obj.imag;
    return temp;
}
Complex operator - (Complex const &obj){
    Complex temp;
    temp.real=this->real-obj.real;
    temp.imag=this->imag-obj.imag;
    return temp;
}
void display(){
    cout << real;
    if(imag >= 0)
        cout << " + " << imag << "i" << endl;
    else
        cout << " - " << -imag << "i" << endl;
}
};


int main(){
     Complex c1(3.5,2.5),c2(1.5,4.5);
     Complex c3=c1+c2;  
        Complex c4=c1-c2;
        cout<<"The sum of two complex numbers is: ";
        c3.display();
        cout<<"The difference of two complex numbers is: ";
        c4.display();

    return 0;
}