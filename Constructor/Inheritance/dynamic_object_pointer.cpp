#include<iostream>
using namespace std;

class Employee{
    int id;
    public:
    Employee(int x){
        id=x;
    }
    void display(){
        cout<<id<<endl;
    }
};
int main(){
    Employee *E=new Employee(1001);
    E->display();
    delete E;
    return 0;
}