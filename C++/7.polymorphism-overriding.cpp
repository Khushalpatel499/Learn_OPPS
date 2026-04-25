#include<iostream>
using namespace std;

class Parent{

    public:
    void getInfo(){
        cout<<"parent class"<<endl;
    }
};

class Child: public Parent{
   public:
   void getInfo(){
    cout<<"child class"<<endl;
   }
};

int main(){
    Child c;
    c.getInfo();  //ovverriden by child class
    return 0;
}