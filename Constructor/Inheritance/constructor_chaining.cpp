#include<iostream>
using namespace std;

class Student{
    int rollNo;
    string name;
    public:
    Student();
    Student(int,string);
    void display();
};
Student::Student():Student(0,"Yuvansh"){
    cout<<"Default constructor"<<endl;
}
Student::Student(int r,string n){
    rollNo=r;
    name=n;
    cout<<"Paramerterized called"<<endl;
}
void Student::display(){
    cout<<name<<" "<<rollNo<<endl;
}
int main(){
    Student S;
    S.display();

}
    