#include<iostream>
using namespace std;
class Example
{
    int a,b;
    public:
    Example();
    Example(Example &);
    void display();
};
 Example:: Example(){
    a=10;
    b=20;
 }
 Example::Example(Example&E){
    a=E.a;
    b=E.b;
 }
 void Example :: display(){
    cout<<a<<b;
 }
 int main()