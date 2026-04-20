#include<iostream>
#include<string>
using namespace std;

class Student{

    public:
    string name;
    int *ageptr;

    Student(string name, int age){
        this->name = name;
        ageptr = new int; // dynamic allocation
        *ageptr=age;
    }

    void getInfo(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<*ageptr<<endl;
    }
    // destructor 
    ~Student(){
        cout<<"destructor called"<<endl;
        delete ageptr;
    }
};
int main(){

    Student s1("ujjwal",21);
    s1.getInfo();
    return 0;

}

// if we some time not deallocate the dynamic allocation memeory then it cause memory leak.