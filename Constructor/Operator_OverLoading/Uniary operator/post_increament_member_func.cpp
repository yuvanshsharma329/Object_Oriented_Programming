#include<iostream>
using namespace std;

class Example{
    int a;

    public:
     Example();
     Example(int);
     void display();
     Example operator++(int);

};

// Example::Example() { 
//     a = 0;
// }

Example::Example(int x){
    a=x;
}
void Example::display(){
    cout<<a<<endl;
}
Example Example::operator++(int){
    Example S(0);
    S.a = a++;
    return S;


}
int main(){
    Example E1(10),E2(0);
    E1.display();
    E2=E1++;
    E2.display();
    E1.display();
    return 0;
}
