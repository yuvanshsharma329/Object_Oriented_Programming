#include<iostream>
using namespace std;

class Example{
    int a;

    public:
     Example(int);
     void display();
     friend Example operator++(Example&, int);

};

// Example::Example() { 
//     a = 0;
// }

Example::Example(int x){
    a=x;
}
void Example::display(){
    cout<<a<<endl;
}
Example operator++(Example &E1, int){
    Example s(0);
    s.a = E1.a++;
    return(s);


}
int main(){
    Example E1(10),E2(0);
    E1.display();
    E2=E1++;
    E1.display();
    E2.display();
    return 0;
}
