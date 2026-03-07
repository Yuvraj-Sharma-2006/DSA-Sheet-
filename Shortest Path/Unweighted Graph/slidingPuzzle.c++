//Q. 773 on leetcode
//Hard
#include<bits/stdc++.h>
using namespace std;
int slidingPuzzle(vector<vector<int>>& board) {
        string current = "";
        string finalState = "123450";
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                 current += to_string(board[i][j]);
            }
        }

        unordered_set<string> vist;
        unordered_map<int,vector<int>> graph;
        graph[0] = {1,3};
        graph[1] = {0,2,4};
        graph[2] = {1,5};
        graph[3] = {0,4};
        graph[4] = {1,3,5};
        graph[5] = {2,4};

        queue<string> q;
        q.push(current);
        vist.insert(current);
        int moves = 0;

        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                string curr = q.front();
                q.pop();
  
                if(curr==finalState){
                    return moves;
                }
                
                int currIndex = curr.find('0');
                for(int newIdx : graph[currIndex]){
                    string newState = curr;
                    swap(newState[currIndex],newState[newIdx]);

                    if(vist.find(newState) == vist.end()){
                        vist.insert(newState);
                        q.push(newState);
                    }
                }
            }
            moves++;
        }
        return -1;
    }
//Time Complexity: O(720 × 6) ≈ constant
//Space Complexity: O(720)