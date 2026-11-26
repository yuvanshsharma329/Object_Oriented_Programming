#include <iostream>
using namespace std;

class Example {
    int a, b;

public:
    Example();
    void getdata(int, int);
    void display();
    Example operator+(Example);
};
Example::Example() { // Default constructor no need to write
    a = 0;
    b = 0;
}

void Example::getdata(int x, int y) {
    a = x;
    b = y;
}

void Example::display() {
    cout<<a<<" "<<b<<endl;
}

Example Example::operator+(Example E1) {
    Example S;
    S.a = a + E1.a; // 'a' belongs to the calling object (E1)
    S.b = a + E1.b; // 'b' belongs to the calling object (E1)
    return  S;
}

int main() {
    Example E1, E2, E3;
    E1.getdata(10, 20);
    E1.display();
    E2.getdata(100, 200);
    E2.display();
   
    E3 = E1+E2;

    E3.display();

    return 0;
}