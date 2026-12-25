#include<iostream>
using namespace std;

int powerOfX(int &x,int n){
   if(n==0){
        return 1;
   }

   int halfPower = powerOfX(x,n/2);
   int power = halfPower * halfPower;
   if(n%2 == 1){
        power = x * power;
   }
   return power;
}

//Time complexity : O(logn)        //Space complexity : O(1)
int main(){
  int x = 3,n = 5;
  cout<<"power of "<<x<<" of "<<n<<" = "<<powerOfX(x,n);
  return 0;
}