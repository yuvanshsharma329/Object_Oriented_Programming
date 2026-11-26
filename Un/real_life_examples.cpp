#include<iostream>
using namespace std;

class Circle;

class Rectangle{
    int l;
    int b;

    public:
    void getdata(int, int);
    void showdata();
    void area();
    friend class Circle;
    friend void compare(Rectangle, Circle);
    

};
class Circle{
    int r;
     public:
    void getdata(int);
    void showdata();
     void area();
    friend class Rectangle;
    friend void compare(Rectangle, Circle);
};
void Rectangle::getdata(int x,int y){
    l=x;
    b=y;
}
void Rectangle::showdata(){
    cout<<l<<" "<<b<<endl;
}
void Circle::getdata(int z){
    r=z;
}
void Circle::showdata(){
    cout<<r<<endl;
}
void Rectangle::area(){
    int a=l*b;
    cout<<a<<endl;
}
void Circle::area(){
    int a=3.14*r*r;
    cout<<a<<endl;
}

void 

int main(){
    Rectangle R1;
    R1.getdata(10,20);
    R1.showdata();
    R1.area();
    Circle C1;
    C1.getdata(5);
    C1.showdata();
    C1.area();
}
