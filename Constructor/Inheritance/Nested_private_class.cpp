#include<iostream>
using namespace std;

class Outer{
    private:
    class Inner{
        public:
        void display(){
            cout<<"Inside Nested Class"<<endl;
        }
    };
    public:
    void display(){
        Inner obj;
        obj.display();
    }
}
void Outer::Inner::display