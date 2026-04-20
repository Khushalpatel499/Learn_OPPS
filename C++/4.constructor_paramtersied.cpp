#include<iostream>
#include<string>

using namespace std;

class Teacher {
   //properties or attributes

   private:
    double salary;
   public:
        // non paramterised
        Teacher(string n,string d,string su,double s){
               name=n;
               dept=d;
               subject=su;
               salary=s;
        }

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

   void getInfo(){
    cout<<"name: "<<name<<endl;
    cout<<"subject: "<<subject<<endl;
   }
};


int main(){

    Teacher t1("khushal","CSE","Math",25000);  // constructor call
     Teacher t2;  // constructor call

    // t1.name="khushal";
    // t1.subject ="C++";
    // t1.dept ="CSE";
    // t1.setSalary(25000);
    cout<<t1.getSalary()<<endl;
    cout<<t1.name<<endl;
    cout<<t1.dept<<endl;
    t1.getInfo();
    cout<<t2.dept<<endl;

    return 0;

}




