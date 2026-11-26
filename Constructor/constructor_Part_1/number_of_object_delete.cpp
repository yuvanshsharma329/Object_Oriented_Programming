#include<iostream>
using namespace std;

class Example{

    static int count;
    public:
    Example(){
        count++;
        cout<<"\n The number of objects created: "<<count;
    }
    ~Example(){
        cout<<"\n The number of objects deleted: "<<count;
         count--;
    }

};

int Example::count=0;
int main() {
    Example E1,E2,E3;i
}