//Q. fast Exponenetation on gfg prectice
//Medium quesiton
#include<iostream>
using namespace std;
int fastExponentiation(int& x,int& n){
  int val = 1;
  while(n > 0){
    int lastDigit = n & 1;
    if(lastDigit){
        val *= x;
    }
    x = x * x;
    n = n >> 1;
  }
  return val;
}

int main(){
  int num = 4,n = 4;
  cout<<fastExponentiation(num,n);
  return 0;
}

//Time complexity : O(logn);
//space complexity : O(1);