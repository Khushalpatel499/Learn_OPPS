#include<iostream>
#include<string>

using namespace std;

class Teacher {
   //properties or attributes
    string name;
    string dept;
    string subject;
    double salary;

   //method or member functions
   void changeDept(string newDept){
    dept=newDept;
   }
}


int main(){

    Teacher t1;

    t1.name="khushal";
    t1.subject ="C++";
    t1.dept ="CSE";
    t1.salary=25000;

    return 0;

}

// this will not run because it show  the properties of the class are private member of the class