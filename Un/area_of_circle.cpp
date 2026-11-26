#include<iostream>
using namespace std;

class Circle {
    private:
        float radius;
    public:
        Circle(float r) {
            radius = r;
        }
        float area() {
            return 3.14 * radius * radius;
        }
};