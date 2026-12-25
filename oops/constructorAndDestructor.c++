#include<iostream>
#include<string>
using namespace std;
class Student{
  private : 
   float marks;
   public : 
     string name;
     int age;

     Student(){
      cout<<"student object was created \n";
     }

     Student(string name,int age,float marks){
       this->name = name;
       this->age = age;
       this->marks = marks;
     }

     Student(Student &s){
       this->name = s.name;
       this->age = s.age;
       this->marks = s.marks;
     }
};

int main(){
  
  Student s1;
  Student s2("yuvraj",21,95);
  Student s3(s2);
  s3.age = 12;
  cout<<"student name is : "<<s2.name<<"\n";
  cout<<"student age is : "<<s2.age<<"\n";
  cout<<"student 3 name is : "<<s3.name<<"\n";
  cout<<"student 3 age is : "<<s3.age<<"\n";
 
  return 0;
}