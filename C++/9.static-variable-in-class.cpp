#include<iostream>
using namespace std;
  class A{
    public :
    int x;
    void inc(){
        x=x+1;
    }
  };


int main(){
   
    A obj1,obj2;
    obj1.x=0;
    obj2.x=10;
    cout<<obj1.x<<endl;
    cout<<obj2.x<<endl;
    obj1.inc();
    obj2.inc();
    cout<<obj1.x<<endl;
    cout<<obj2.x<<endl;


    return 0;
}


// currently what happen for each object the they have differnet value of x but once we make the x static they will share the x value.