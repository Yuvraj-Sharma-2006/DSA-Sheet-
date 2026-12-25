#include<iostream>
#include<string>
using namespace std;
class A{
  private : 
  string secret = "my data";
  friend class B;
  friend void revelSceret(A &obj);
};

class B{
   public : 
   void showSceret(A &obj){
        cout<<"\n sceret is = "<<obj.secret;
   }
};

void revelSceret(A &obj){
    cout<<"\n sceret is = "<<obj.secret;
};

int main(){
  A a;
  B b;
  b.showSceret(a);
  revelSceret(a);
  return 0;
}