//Q. 526 on leetcode
//medium question
#include <bits/stdc++.h>
using namespace std;

int helper(string nums,string temp){
    if(nums.size()==0){
        for(int i=0;i<temp.size();i++){
            int num = temp[i]-'0';
            if(num % (i+1) != 0 && (i+1) % num != 0){
                return 0;
            }
        }
        return 1;
    }

    int count = 0;

    for(int i=0;i<nums.size();i++){
        count += helper(num.substr(0,i) + nums.substr(i+1));
    }

    return count;
}

int countArrangement(int n){
   string nums;
   for(int i=1;i<=n;i++){
        nums.push_back(i);
   }

   return helper(nums,"");
}

int main(){

  return 0;
}