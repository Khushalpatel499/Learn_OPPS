#include<iostream>
#include<string>

using namespace std;
  class Student{
    public:
      string name;
    //   double cgpa;
     double* cgpaptr; // currently it is a random pointer

      Student(string name,double cgpa){
        this->name=name;
        // this->cgpa=cgpa;
        cgpaptr=new double;
        *cgpaptr=cgpa; 
      }
      //shallow copy
      Student(Student &obj){
        this->name=obj.name;
        // this->cgpa=obj.cgpa;
        this->cgpaptr=obj.cgpaptr;
      }

      //deep copy
      Student(Student &obj){
        this->name=obj.name;
        // this->cgpa=obj.cgpa;
        cgpaptr =new double;
        *cgpaptr=*obj.cgpaptr;
      }

      void getInfo(){
        cout<<"name: "<<name<<endl;
        // cout<<"cgpa: "<<cgpa<<endl;
         cout<<"cgpa: "<<*cgpaptr<<endl;
      }
  };

int main(){
// static memorty
    // Student s1("aritra", 9.5);
    // Student s2(s1);

    // s1.getInfo();
    // s2.getInfo();


 // dynamic memory

   Student s1("aritra", 9.5);
    Student s2(s1);

    s1.getInfo();
    s2.getInfo();

    *(s2.cgpaptr)=9.2;
     s1.getInfo();
    s2.getInfo();

    return 0;
}




// here we currently stroing static memory 

// now what we do we use cgpa pointer to point that value

// so now what happed because of shallow copy the cgpa of both s1 and s3 change