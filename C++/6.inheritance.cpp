#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
     string name;
     int age;

     Person(){
        cout<<"Parent constructor"<<endl;
     }
     ~Person(){
        cout<<"Parent destructor"<<endl;
     }

};

class Student:public Person{
    public:
     int rollno;

     Student(){
        cout<<"Child constructor"<<endl;
     }
     ~Student(){
        cout<<"Child destructor"<<endl;
     }
     void getInfo(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<< "roll no: "<<rollno<<endl;
     }
};
int main(){

    Student s1;
    s1.name="Aman";
    s1.age=15;
    s1.rollno=123;
    s1.getInfo();
    return 0;
}