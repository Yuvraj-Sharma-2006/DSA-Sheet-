#include<iostream>
#include<string>
using namespace std;

void increment(){
   static int num = 0;
   num++;
   cout<<"\n num = "<<num;
}

class Example{
  public : 
  static int val;
};
int Example :: val = 0;

int main(){
  for(int i=0;i<5;i++){
        increment();
  }  

  Example e1,e2,e3;
  cout<<"\n e1 val = "<<++e1.val;
  cout<<"\n e1 val = "<<++e2.val;
  cout<<"\n e1 val = "<<++e3.val; 
  return 0;
}