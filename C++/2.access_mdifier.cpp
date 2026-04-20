#include<iostream>
#include<string>

using namespace std;

class Teacher {
   //properties or attributes
   public:
    string name;
    string dept;
    string subject;
    double salary;

   //method or member functions
   void changeDept(string newDept){
    dept=newDept;
   }
};


int main(){

    Teacher t1;

    t1.name="khushal";
    t1.subject ="C++";
    t1.dept ="CSE";
    t1.salary=25000;
    cout<<t1.name<<endl;

    return 0;

}


//now it will run becasue we used access modifier public