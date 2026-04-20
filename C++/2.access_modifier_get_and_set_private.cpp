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

    Teacher t1;

    t1.name="khushal";
    t1.subject ="C++";
    t1.dept ="CSE";
    t1.setSalry(25000);
    cout<<t1.getSalary()<<endl;
    cout<<t1.name<<endl;

    return 0;

}



// so what happen here we have salary but it is private propertie of the class stil we want to set the salay and get the salry so we created two method to get and set salary.

// this function are know as setter and getter. now we indirectly set and get salary.
