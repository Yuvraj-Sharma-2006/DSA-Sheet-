#include<iostream>
using namespace std;

int fact(int n){
  if(n==0 || n==1){
        return 1;
  }
  return n * fact(n-1);
}

void printDes(int n){
  if(n==0){
     return;
  }

  cout<<n<<" ";
  printDes(n-1);
}

void printInc(int n){
  if(n==0){
    return;
  }

  printInc(n-1);
  cout<<n<<" ";
}

int sumOfNNum(int n){
   if(n==0){
      return 0;
   }

   return n + sumOfNNum(n-1);
}

int fib(int n){
   if(n==0 || n==1){
      return n;
   }
   return fib(n-1) + fib(n-2);
}

int main(){
   int n = 9;
   //cout<<"\n factorial of "<<n<<" = "<<fact(n);
  //  cout<<"\n number in descending order = "<<n<<" = ";
  //  printDes(n);
  //  cout<<"\n number in incresing order = "<<n<<" = ";
  //  printInc(n);
  //cout<<"\n sum of "<<n<<"numbers = "<<sumOfNNum(n);
  cout<<"\n "<<n<<"th fibonachi number is = "<<fib(n); 
  return 0;
}