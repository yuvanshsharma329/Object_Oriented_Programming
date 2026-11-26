#include <iostream>
using namespace std;

class Example {
    int a, b;

public:
    Example();
    void getdata(int, int);
    void display();
    Example sum(Example);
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

Example Example::sum(Example E) {
    Example S;
    S.a = a + E.a; // 'a' belongs to the calling object (E1)
    S.b = b + E.b; // 'b' belongs to the calling object (E1)
    return S;
}

int main() {
    Example E1, E2, E3;
    E1.getdata(10, 20);
    E1.display();
    E2.getdata(100, 200);
    E2.display();
   // E3 = E1+E2; this line give error because of operator overloading 

    E3.display();

    return 0;
}