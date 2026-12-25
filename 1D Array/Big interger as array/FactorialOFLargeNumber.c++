//Factorials of large numbers
//medium

#include<bits/stdc++.h>
using namespace std;
vector<int> factorial(int n) {
        // code here
        vector<int>fact;
        fact.push_back(1);
        
        for(int i=2;i<=n;i++){
            int rem=0,carray=0;
            
            for(int j=0;j<fact.size();j++){
                 int val = fact[j]*i + carray;
                 rem = val%10;
                 carray = val/10;
                 
                 fact[j] = rem;
            }
            
             while(carray > 0){ 
              int tempRem = carray%10;
              fact.push_back(tempRem); 
              carray /= 10;
            }
        }
        
        reverse(fact.begin(),fact.end());
        
        return fact;
    }
// Time Complexity : O(n^2)
// Space Complexity : O(n)