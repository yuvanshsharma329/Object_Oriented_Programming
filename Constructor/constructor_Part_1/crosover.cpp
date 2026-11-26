#include<iostream>
using namespace std;

class Example{
    int a,b;
    Example(int, int);
    Example(Example &);
    void display();         
};
Example::Example()
{
    cout<<"Enter the number";
    cin>>a>>b;
}
Example::Example(int x,int y){
    a=x;
    b=y;
}
Examle::Example(Example &E1){
    a=E1.a;
    b=E1.b;
}
void Example::display(){
    cout<<a<<b;
}
int main(){
    Example E1;  // Calling by Explicity
    E1.display();

    Example E2(100,200);  // Caliing by Implicity
    E2.display();

    Example E3(E1);
    E3.display();

     Example E4(E2);
    E4.display(); 
}