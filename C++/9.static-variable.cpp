#include<iostream>
using namespace std;
void fun(){

    //int x=0;
    static int x=0;//only initiazed statement run once.
    cout<<"x :"<<x<<endl;
    x++;
}

int main(){
    // when int x=0;
    fun();
    fun();
    fun();

    // when static int x=0
    return 0;
}