#include<iostream>
using namespace std;

class Example {

    int a,b;
    public:
    Example(int,int);{
        a=x;
        b=y;

    }
    void display();
};

Example::Example(int x,int y){
    a=x;
    b=y;
}
void Example::display(){
    cout<<a<<b;
}
int main(){
    Example E1=Example(10,20);  // Calling by Explicity
    E1.display();

    Example E2(100,200);  // Caliing by Implicity
    E2.display();

    Example E3=E1;
    E3.display();
}
