#include<bits/stdc++.h>
using namespace std;

//Q. 50 on leetcode
//medium
double helper(double& x,unsigned int& n){
       if(n == 0){
         return 1;
       }
       if(n==1){
         return x;
       }
       double val;
       unsigned int newN = n/2;
       if(n%2==0){
          val = helper(x,newN);
          return val*val;
       }
    
       val = helper(x,newN);
       return val*val*x;
    }

    double myPow(double x, int n) {
        unsigned int pow = n;
        if(n < 0){
            pow = -pow;
            x = 1/x;
        }   
        return helper(x,pow);
    }
//Time complexity : O(log n )
//Space complexity : O(log n )
