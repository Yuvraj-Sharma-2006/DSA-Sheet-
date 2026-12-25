//Q.848 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
int numSpecialEquivGroups(vector<string>& words) {
   unordered_set<string> set;

  for(string& word : words){
     string even ,odd;

     for(int i=0;i<word.size();i++){
       if(i%2==0){
         even.push_back(word[i]);
       }else{
         odd.push_back(word[i]);
       }
     }

    sort(even.begin(),even.end());
    sort(odd.begin(),odd.end());

     if(!set.count(even+odd)){
        set.insert(even+odd);
     }

  }

  return set.size();
}

//Time complexity : O(n * (m + mlogm))
//space complexity : O(n*m)