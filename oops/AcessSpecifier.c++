#include<iostream>
#include<string>
using namespace std;
class Person{
 protected : 
  string work;

 public : 
  string name;
  int age;

  Person(string name,int age,string work){
     this->name = name;
     this->age = age;
     this->work = work;
  }

  void eat(){
        cout<<"\n Eat ";
  }
};

//single inheritance 
class Student : public Person{
   int marks;
  public : 
   int className;
   int rollNo;

   Student(string name,int age,string work,int marks,int className,int rollNo):Person(name,age,work){
        this->marks = marks;
        this->className = className;
        this->rollNo = rollNo; 
   }

   void learn(){
        cout<<"\n work = "<<this->work;
        cout<<"\n learn ";
   }
};

int main(){
   Student s1("yuvraj",21,"study",94,12,101);
   cout<<"\n name = "<<s1.name;
   cout<<"\n age  = "<<s1.age;
   cout<<"\n className = "<<s1.className;
   cout<<"\n rollNo = "<<s1.rollNo;
   s1.eat();
   s1.learn();
   return 0;
}