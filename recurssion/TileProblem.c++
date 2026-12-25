//Q. 1079 on leetcode
//Medium quesiton
#include<bits/std.c++>
using namespace std;

void seq(string s,unordered_set<string>& newSeq,string ans){
      if(s.size()==0){
         newSeq.insert(ans);
         return;
      }

      for(int i=0;i<s.size();i++){
        seq(s.substr(0,i) + s.substr(i+1),newSeq,ans + s[i]);
      }
    }

    void helper(string tiles,unordered_set<string>& set,string temp,int i){
      if(i==tiles.size()){
        set.insert(temp);
        return;
      }

      helper(tiles,set,temp,i+1);
      temp.push_back(tiles[i]);
      helper(tiles,set,temp,i+1);
    }

    int numTilePossibilities(string tiles) {
       unordered_set<string> set;
       helper(tiles,set,"",0);

       unordered_set<string> newSeq(set.begin(),set.end());

       for(string s : set){
        if(s.size() > 1){
                seq(s,newSeq,"");
        }
       }

       return newSeq.size()-1;    
    }

//Time complexity : O(2^n)
//space complexity : O(n)
int main(){

  return 0;
}