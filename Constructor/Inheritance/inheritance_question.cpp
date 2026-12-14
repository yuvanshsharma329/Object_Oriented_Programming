#include<iostream>
using namespace std;

class Base{
    int a;
    public:
    int b;
    void get_ab();
    int get_a();
    void show();
};

class Derived:public Base{
    int c;
    public:
    void mul();
    void display();
};

void Base::get_ab(){
    a=100;
    b=200;

}
int Base::get_a(){
    return a;
}
void Base::show(){
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
}
void Derived::mul(){
    c=b*get_a();
}
void Derived::display(){
    cout<<"a="<<get_a()<<endl;
    cout<<"b="<<b<<endl;
    cout<<"c="<<c<<endl;
}
int main(){
    Derived d;

    d.get_ab();
    d.mul();
    d.show();
    d.display();

    d.b = 20;
    d.mul();
    d.display();

    return 0;
