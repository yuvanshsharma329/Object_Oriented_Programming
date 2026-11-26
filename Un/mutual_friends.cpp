#include<iostream>
using namespace std;

class B;

class A{
    int a;

    public:
    void geta(int); //This is member
    void showa();  //This is member
    friend class B;
    void displayB(B); // This line is friend of class B
};

class B
{
    int b;

    public:
    void getb(int); //This is member
    void showb(); //This is member
    friend class A;
    void displayA(A); // This line is friend of class A
};

void A::geta(int x){
    a=x;
}
void A::showa(){
    cout<<a<<endl;
}
void B::getb(int y){
    b=y;
}
void B::showb(){
    cout<<b<<endl;
}
void A::displayB(B B1){  // This is method of A
    cout<<B1.b<<endl;
}
void B::displayA(A A1){  // This is method of B
    cout<<A1.a<<endl;
}
int main(){

    A X;
    X.geta(10);
    X.showa();
    X.displayB();
    B Y;
    Y.getb(20);
    Y.showb();
    Y.displayA(X);
}