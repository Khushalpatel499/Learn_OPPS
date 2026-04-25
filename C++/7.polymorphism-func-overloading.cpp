#include<iostream>
using namespace std;

class Print{
 public:
   void show(int x){
     cout<<"int:"<<x<<endl;
   }

   void show(char c){
    cout<<"char :"<<c<<endl;
   }


};

int main(){
    Print t;
    t.show(1);
    return 0;
}