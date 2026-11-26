#include<iostream>
using namespace std;

class Addiiton{
    int a,b;
    public:
    void getdata(int, int);
    void show();

};
void Addition::getdata(int x, int y){
    a=x;
    b=y;
}
void Addition::show(){
    cout<<a+b<<endl;
}
int main(){
    Addition A;
    A.getdata(10,20);
    A.show();
}