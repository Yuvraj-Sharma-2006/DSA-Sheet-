#include<iostream>
#include<vector>
using namespace std;

void removeDuplicate(string& s,string& ans,vector<bool>& map,int i){
   if(i==s.size()){
      cout<<ans<<"\n";
      return;
   }

   if(map[s[i]-'a']){
      removeDuplicate(s,ans,map,i+1);   
   }else{
      map[s[i]-'a'] = true;
      ans += s[i];
      removeDuplicate(s,ans,map,i+1);
   }
}

//Time complexity : O(n)       space complexity : O(26) = O(1)

string removeDuplicate(string& s,string &ans){
   if(s.length() == 0){
       return ans;
   }
   
   if(ans.find(s[s.length()-1]) == -1){
      ans = s[s.length() - 1] + ans;
   }

   s = s.substr(0,s.length()-1);
   return removeDuplicate(s,ans);
}
//Time complexity : O(n^2)       space complexity : O(26) = O(1)

int main(){
  string s = "appnacolleage",ans="";
  vector<bool> map(26,false);
  cout<<"\n ans = "<<removeDuplicate(s,ans);
  return 0;
}