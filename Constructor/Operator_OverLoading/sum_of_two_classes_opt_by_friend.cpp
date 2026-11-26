#include <iostream>
using namespace std;

class Example {
    int a, b;

public:
    Example();
    Example(int,int);
    void display();
    friend Example operator+(Example, Example);
};

Example::Example() { // Default constructor no need to write
    a = 0;
    b = 0;
}

 Example::Example(int x, int y) {
    a = x;
    b = y;
}

void Example::display() {
    cout<<a<<" "<<b<<endl;
}

Example operator+(Example E1, Example E2) {
    Example S;
    S.a = E1.a + E2.a; // 'a' belongs to the calling object (E1)
    S.b = E1.b + E1.b; // 'b' belongs to the calling object (E1)
    return  S;
}

int main() {
    Example A(10,20),B(100,200),C;
    A.display();
    B.display();
    C.display();
    C=A+B;
    C.display();
    return 0;
}