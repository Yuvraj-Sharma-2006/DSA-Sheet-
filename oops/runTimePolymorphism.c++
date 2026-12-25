#include<iostream>
#include<string>
using namespace std;

class Parent{
  public : 

  void show(){
        cout<<"\n show in parent ";
  }

  virtual void Hello(){
        cout<<"\n Hello in parent";
  }
};

class Child : public Parent{
 public : 
  void show(){
        cout<<"\n show in child";
  }

  void Hello(){
        cout<<"\n Hello in child";
  }
};
int main(){
  Child c1;
  c1.show();
  c1.Hello();
  Parent p1;
  p1.show();
  p1.Hello();

  Parent *p2 = &c1;
  p2->show();
  p2->Hello();
  return 0;
}