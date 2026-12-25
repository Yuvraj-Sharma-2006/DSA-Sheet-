#include<iostream>
#include<string>
using namespace std;
class Shape{
   public : 
   virtual int area(int r) = 0;
};

class Circle : public Shape{
   public : 
     int area(int r){
       return 4 * 3.14 * r * r; 
     }
};



int main(){
  Circle c1;
  cout<<"\n area of circle  = "<<c1.area(4);
  return 0;
}