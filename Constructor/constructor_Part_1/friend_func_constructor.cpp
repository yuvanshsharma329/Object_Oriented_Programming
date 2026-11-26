#include<iostream>
using namespace std;

class Test;

class Example{
    int a;
    public:
    Example(int );
    void display();
    friend void sum(Example);
};
class Test{
    int b;
    public:
     void display();
    Test(int );
    friend void sum(Example,Test);
};
Example::Example(int x){
    a=x;
}
void Example::display(){
    cout<<a;
}
Test::Test(int y){
    b=y;
}
void Test::display B(){
    cout<<b;
}
void sum(Example E1, Test T1){
    int s=E1.a+T1.b;
    cout<<s;
}
int main(){
    Example E1(10);
    E1.displayA();
    Test T1(20);
    T1.displayB(20);
    sum(E1,T1);
}