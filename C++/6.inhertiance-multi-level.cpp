#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
     string name;
     int age;

};

class Student:public Person{
    public:
     int rollno;

};

class GradStudent:public Student{
    public:
     string reasarchArea;
};
int main(){

    GradStudent s1;
    
    s1.name="james";
    s1.reasarchArea="machine learning";
    cout<<s1.name<<" "<<s1.reasarchArea;
    return 0;
}