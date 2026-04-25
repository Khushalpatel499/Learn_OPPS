#include<iostream>
using namespace std;

class ABC{

    public:
    ABC(){
        cout<<"constructor called"<<endl;
    }
    ~ABC(){
        cout<<"destructor called"<<endl;    
    }
};

int main(){
    if(true){
      //  ABC obj;
        static ABC obj;
    }
    cout<<"end of main class"<<endl;
    return 0;
}

// what happen earlier when my obj is not static then the inside the if constructor called destructor called and then end of main function but when we created static obj then constructor called end on main class called then after destructor caleed.