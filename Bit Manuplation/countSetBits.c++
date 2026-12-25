//Q. count set bits on gfg prectice
//Medium quesiton
#include<iostream>
using namespace std;
int countSetBits(int num){
   int count  = 0;
   while(num > 0){
     int lastDigit = num & 1;
     count += lastDigit;
     num = num >> 1;
   }
  return count;
}

int main(){
  int n = 8;
  cout<<"\n count of set bits is "<<countSetBits(n);
  return 0;
}