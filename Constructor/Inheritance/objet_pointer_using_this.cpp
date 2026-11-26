// this:- Used to refer currnet object

#include<iostream>
using namespace std;

// class Demo{
//     int x;
//     public:
//     Demo(int x){
//         this->x=x;
//     }
// };

class student{
    int rollNo;
    public:
    void setData(int rollNo){
        this->rollNo=rollNo;

  }
};
int main(){
    student s;
    s.setData(1001);
    return 0;
}
