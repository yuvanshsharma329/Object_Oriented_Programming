#include<iostream>
using namespace std;

class A{
    private:
    void getdata(){
        cout<<"Getdata method";
    }
};
class B: public A{
    public:
    void display(){
        cout<<"Display method";
    }
};
int main(){
    A A1;
    // A1.getdata(); // This will cause a compilation error because getdata() is private in class A
    B B1;
    B1.display(); // This will work fine because display() is public in class B
    return 0;
}