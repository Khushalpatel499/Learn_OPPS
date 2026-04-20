#include<iostream>
#include<string>
using namespace std;

class Student{
    public:
     string name;
     int roleNo;

};

class Teacher{
    public:
     string subject;
     double salary;
};

class TA:public Student,public Teacher{
   
};
int main(){

    TA s1;
    
    s1.name="james";
    s1.subject="machine learning";
    cout<<s1.name<<" "<<s1.subject;
    return 0;
}