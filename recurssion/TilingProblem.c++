#include<iostream>
using namespace std;

int TilArrengment(int n){
   if(n==1 || n==2){
        return n;
   }
   return TilArrengment(n-1) + TilArrengment(n-2);
}

//Time complexity : O(2^n)        //Space complexity : O(1)

int main(){
   int n = 8;
   cout<<"for 2 X "<<n<<" space total til arrengment = "<<TilArrengment(n);
   return 0;
}