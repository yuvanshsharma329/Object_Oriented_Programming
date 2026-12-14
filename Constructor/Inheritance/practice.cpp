#include<iostream>
using namespace std;

class Result:public Test
{
    int total;
    public:
    void display(){
        total= sub1+sub2;
        cout<<"Total marks: "<<total<<endl;
    }
};
