#include<iostream>
#include<string>

using namespace std;

class Teacher {
   //properties or attributes
   private:
    double salary;
   public:
    string name;
    string dept;
    string subject;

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
    cout<<t1.name<<endl;

    return 0;

}
