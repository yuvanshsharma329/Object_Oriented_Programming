#include<iostream>
using namespace std;

class Student{
    int rollno;
    string name;
    public:
    Student(int ,string );
        void display();
        static void show();
    
};

Student::Student(int r,string n){
    rollno=r;
    name=n;
    count++;
}
void Student::display(){
    cout<<rollno<<name;
}
int Student::count;
void Student::show(){
    cout<<count;
}
int main(){
    Student S1(10,"ABC");  // Calling by Explicity
    S1.display();

    Student S2=Student(100,"XYZ");  // Caliing by Implicity
    S2.display();

    Student::show();

    
}   