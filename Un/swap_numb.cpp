#include<iostream>
using namespace std;

class B;
class A{
    int a;
    public:
    void geta(int );
    void showa();
    friend void swap(A,B);
};

class B{
    int b;
    public:
    void getb(int );
    void showb();
    friend void swap(A,B);
};

void A::geta(int x){
    a=x;
}
void A::showa(){
    cout<<a;
}
void B::getb(int y){
    b=y;
}
void B::showb(){
    cout<<b;
}

void swap(A A1, B B1){
    int temp=A1.a;
    A1.a=B1.b;
    B1.b=temp;
    cout<<A1.a<<" "<<B1.b<<endl;
}

int main(){
    A obj1;
    obj1.geta(10);
    obj1.showa();
    B obj2;
    obj2.getb(20);
    obj2.showb();
    swap(obj1,obj2);

 }
 