#include<iostream>
#include<string>
using namespace std;

//function overloading 
class math{
  public :
  float add(float a,float b){
        return a + b;
   } 
   int add(int a,int b){
        return a + b;
   }
   string add(string a,string b){
        return a + b;
   }
};


//operator overloading
class Complex{
   public : 
  int real,img;
    Complex(int real,int img){
        this->real = real;
        this->img = img;
    }

    Complex operator + (Complex& c){
      int resReal = this->real + c.real;
      int resImg = this->img + c.img;
      Complex c3(resReal,resImg);
      return c3;
    }
};

int main(){
  math m1;
  float a = 5.6,b = 6.4;
  cout<<"\n add = "<<m1.add(5,10);
  cout<<"\n add = "<<m1.add(a,b);
  cout<<"\n add = "<<m1.add("yuvraj","  sharma");

  Complex c1(5,3),c2(9,3);
  Complex c3 = c1 + c2;
  cout<<"\n c3 real = "<<c3.real;
  cout<<"\n c3 img = "<<c3.img;
  return 0;
}