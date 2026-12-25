//Q. 7 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
 int reverse(int x) {
        long long revNum = 0;
        long long temp = x;
        bool negative = false;

        if(temp < 0){
            temp = -temp;
            negative = true;
        }

        while(temp > 0 ){
            int  rem = temp % 10;
            revNum = revNum * 10 + rem;
            temp = temp /10;
        }
       

        if(negative){
            revNum =  -revNum;
        }else{
            revNum = revNum;
        }

        if(revNum > 2147483647 || revNum < -2147483648){
            return 0;             
        }
        x = revNum;
        return x;
    }
// Time Complexity → O(log n)
// Space Complexity → O(1)