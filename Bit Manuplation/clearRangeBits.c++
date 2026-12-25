#include<iostream>
using namespace std;
int clearRangeBits(int& num,int& st,int& end){
   int bitMask1 = (~0)<<end+1;
   int bitMask2 = (1<<st) - 1;
   int bitMask = bitMask1 | bitMask2;
   return num & bitMask;
}

int main(){
  int num = 7,st=1,end=2;
  cout<<clearRangeBits(num,st,end);
  return 0;
}