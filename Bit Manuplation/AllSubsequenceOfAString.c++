//Q.All Subsequences of a strings on gfg prectice
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
vector<string> powerSet(string &s){
   int n = s.size(),size=1;
   vector<string> strs;
   for(int i=1;i<=n;i++){
       size *= 2;
   }
   for(int i=0;i<size;i++){
        int j=0,num=i;
        string str="";

        while(num > 0){
            int val = 1 & num;
            if(val){
                str += s[j];
            }
            num = num >> 1;
            j++;
        }
        strs.push_back(str);
   }

   sort(strs.begin(),strs.end());
   return strs;
}

int main(){
   string s = "abc";
   vector<string> ans = powerSet(s);

   for(int i=0;i<ans.size();i++){
      cout<<"str = "<<i<<" = "<<ans[i]<<"\n";
   }
   return 0;
}

//Time Complexity: O(n*(2^n))
//Space Complexity: O(n*(2^n))