#include<iostream>
using namespace std;


class Student{

    public:
    string name;

    Student(){
        cout<<"NOn parmterized constructor called"<<endl;
    }
    Student(string name){
        this->name=name;
    }
};

int main(){
    Student s1; //constructor overloading (comiple time run polymorphism)
    return 0;
}