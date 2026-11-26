// Design a program to overload binary operator for a user desfined i.e complex numbers.

#include<iostream>
using namespace std;

class Complex{
    private:
    int real,img;
    public:
    Complex(int r=0,int i=0){
        real=r;
        img=i;
    }
}