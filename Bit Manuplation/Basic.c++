#include<iostream>
#include<string>
using namespace std;
string evenOROdd(int& n){
  if(n & 1){
      return "odd";
  }else{
     return "even";
  }
}

int getIthBit(int& n,int& i){
   int bitMask = 1 << i;
   if(n & bitMask){
        return 1;
   }else{
        return 0;
   }
}

int setIthBit(int& n,int& i){
   int bitMask = 1<<i;
   return (n | bitMask);
}

int clearIthBit(int& n,int& i){
   int bitMask = ~(1<<i);
   return (n & bitMask);
}

bool checkPowerOf2(int num){
   if(num & num-1){
      return false;
   }else{
      return true;
   }
}

int clearIBit(int& n,int& i){
   int bitMask = (~0)<<i;
   return n & bitMask;
}

int main(){
  int n = 8,i=3;
  //cout<<evenOROdd(n)<<endl;
  //cout<<getIthBit(n,i)<<"\n";
  //cout<<setIthBit(n,i)<<"\n";
  //cout<<clearIthBit(n,i)<<"\n";
  //cout<<boolalpha<<checkPowerOf2(n)<<"\n";
  cout<<clearIBit(n,i)<<"\n";
  return 0;
} 