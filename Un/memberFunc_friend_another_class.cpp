#include<iostream>
using namespace std;

class B;
class A{
    int a;
    public:
    void geta(int );
    void showa();
     void swap(A,B);
};

class B{
    int b;
    public:
    void getb(int );
    void showb();
    friend void swap(A,B);
};

void A::sum(A A1, B B1){
    int s=A1.a+B1.b;
    cout<<s;
}
