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

    Teacher(){
        dept="computer";
        cout<<"constructor called"<<endl;
    }

   //method or member functions
   void changeDept(string newDept){
    dept=newDept;
   }

   //setter
   void setSalary(double s){
    salary =s;
   }

   //getter
   double getSalary(){
    return salary;
   }
};


int main(){

    Teacher t1;  // constructor call
      Teacher t2;  // constructor call

    t1.name="khushal";
    t1.subject ="C++";
    t1.dept ="CSE"; // it will override the dept for t1
    t1.setSalary(25000);
    cout<<t1.getSalary()<<endl;
    cout<<t1.name<<endl;
    cout<<t1.dept<<endl;
    cout<<t2.dept<<endl; // it get form consturctor

    return 0;

}


// first two time constructor is call then the salary then name.


