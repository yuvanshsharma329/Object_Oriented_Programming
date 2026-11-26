// A self-referential class is a class that contains a pointer to an object of the same class

#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node*next;
    Node(int value); // This is constructor declration
};
Node::Node(int value){   // This is the constructor definition.
    data=value;
    next=nullptr;

}
int main(){
    // Now we create two objects
    Node n1(10);  //Object 1
    Node n2(20);  //Object 2
    n1.next=&n2;  //Connect both objects;
    cout<<"First Node:"<<n1.data<<endl;
    cout<<"Second Node:"<<n1.next->data<<endl;
    return 0;
}