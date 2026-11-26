#include<iostream>
using namespace std;

class Example{
    string name;
    int salary;
    int id;
    public:
    void setName(string);
    void setSalary(int);
    void setId(int);
    void checkSalary();
};

void Example::setName(string n){
    name=n;
}
void Example::setId(int i){
    id=i;
}
void Example::setSalary(int s){
    salary=s;

}

void Example::checkSalary(){
    if(salary<10000){
        cout<<"Salary is less than 10000"<<endl;
    }
    else{
        cout<<"Salary is greater than 10000"<<endl;
    }
}
int main(){
    Example E;
    E.setName("Vaibhav");
    E.setId(1274);
    E.setSalary(70000000);
    E.checkSalary();
}