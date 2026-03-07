//Q. 121 on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
 int bfs(string word,string end,vector<string>& wordList){
        int V = wordList.size();
        vector<bool> vist(V,false);
        queue<pair<string,int>> q;
        q.push({word,1});
        int count = 0;
        while(q.size() > 0){
            auto curr = q.front();
            q.pop();
            count = max(count,curr.second);
            if(end == curr.first){
                return count;
            }
            for(int i=0;i<V;i++){
                int diff = 0;
                string temp = wordList[i];
                int size = temp.size();
                 for(int j=0;j < size ;j++){
                    
                     if(curr.first[j] == temp[j]){
                        diff++;
                     }
                 }

                 if(diff == size - 1  && !vist[i]){
                    vist[i] = true;
                    q.push({wordList[i],curr.second + 1});
                 }
            }
        }   
        return 0;
    }


    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
         bool find = false;
         for(int i=0;i<wordList.size();i++){
             if(endWord == wordList[i]){
                 find = true;
             }
         }

         if(find == false){
            return 0;
         }else if(beginWord.size() == 1){
            return 2;
         }
  
         return bfs(beginWord,endWord,wordList);
    }
//Time complexity : O(v*N);
//Space complexity : O(v*N);