#include<iostream>
using namespace  std;

class Person{
    private:
    void showprivatePerson(){
        cout<<"Show()in private section person class"<<endl;
    }
    protected:
    void showprotectedPerson(){
        cout<<"Show()in protected section person class"<<endl;
    }
    public:
    void showpublicPerson(){
        cout<<"Show()in public section person class"<<endl;
    }
};

class student: private Person{
    private:
    void showprivatestudent(){
        cout<<"Show()in private section student class"<<endl;
    }
    protected:
    void showprotectedstudent(){
        cout<<"Show()in protected section student class"<<endl;
    }
    public:
    void showpublicstudent(){
        cout<<"Show()in public section student class"<<endl;
    }
};
int main(){
    student S;
    S.showpublicPerson();
    S.showpublicstudent();

    S.showprotectedstudent();
    S.showprivatestudent();

}