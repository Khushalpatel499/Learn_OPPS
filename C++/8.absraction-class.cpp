#include<iostream>
using namespace std;


class Shape{ //abstract calss

    virtual void draw()=0;// pure abstract class;
};

class Circle{
    public:
    void draw(){
        cout<<"drawing a circle"<<endl;
    }
};
int main(){

    Circle c;
    c.draw();
    return 0;
}