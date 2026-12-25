#include<iostream>
#include<string>
using namespace std;
class student{
   private : 
    float marks;

    public : 
      string name;
      int age;

      void setMarks(float marks){
         this->marks = marks;
      }

      float getMarks(){
        return marks;
      }
};

int main(){
   student s1;
   s1.setMarks(94.2);
   s1.name = "yuvraj";
   s1.age = 21;

   cout<<"student name : "<<s1.name<<"\n";
   cout<<"student age  : "<<s1.age<<"\n";
   cout<<"student marks : "<<s1.getMarks()<<"\n";

   return 0;
}