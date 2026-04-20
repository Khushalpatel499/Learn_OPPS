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

        // copy construcotr
        Teacher(Teacher &obj){ //pass by reference (means original address)
            cout<<"custom copy constructor called"<<endl;
            this->name=obj.name;
            this->dept=obj.dept;
            this->subject=obj.subject;
            this->salary=obj.salary;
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
    // Teacher t2(t1);  // defualt copy constructor call
     Teacher t3(t1); // custom copy constructor

    // t1.name="khushal";
    // t1.subject ="C++";
    // t1.dept ="CSE";
    // t1.setSalary(25000);
   // t1.getInfo();
    //t2.getInfo();
    t3.getInfo();

    return 0;

}




