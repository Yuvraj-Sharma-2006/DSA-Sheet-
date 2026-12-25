#include<iostream>
#include<string>
using namespace std;
class Animal{
   public : 
   int age;

   void eat(){
        cout<<"\n we can eat ";
   }
};

//single inheritance
class Fish : public Animal{
   public : 
    string river;

    void swim(){
      cout<<"\n we can swim";
    }
};

//Hierarchical inheritance
class Person : public Animal{
  public : 
  string name;
  string work;

  void read(){
      cout<<"\n read";
  }
};

//multilevel inheritance
class Student : public Person{
  public : 
   int marks;
   int className;
   int rollNo;

   void study(){
        cout<<"\n we can study";
   }
};

int main(){
//    Fish f1;
//    f1.age = 20;
//    f1.river = "ganaga";

//    cout<<"\n f1 age = "<<f1.age;
//    cout<<"\n f1 river = "<<f1.river;
//    f1.eat();
//    f1.swim();

//    Person p1;
//    p1.name = "yuvraj";
//    p1.work = "study";
//    p1.age = 21;
//    cout<<"\n person name = "<<p1.name;
//    cout<<"\n person work = "<<p1.work;
//    cout<<"\n person age = "<<p1.age;
//    p1.read();
//    p1.eat();

   Student s1;
   s1.age = 21;
   s1.name = "yuvraj";
   s1.work = "study";
   s1.className = 12;
   s1.marks = 94;
   s1.rollNo = 101;

   cout<<"\n student name = "<<s1.name;
   cout<<"\n student work = "<<s1.work;
   cout<<"\n student age = "<<s1.age;
   cout<<"\n student class = "<<s1.className;
   cout<<"\n student marks = "<<s1.marks;
   cout<<"\n student rollNo = "<<s1.rollNo;
   s1.eat();
   s1.read();
   s1.study();
   return 0;
}