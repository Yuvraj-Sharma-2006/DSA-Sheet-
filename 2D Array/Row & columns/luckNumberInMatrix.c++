//lunk number in matrix Q.1380 on leetcod
//easy
#include<bits/stdc++.h>
using namespace std;
 vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = matrix.size(),n = matrix[0].size();
        int min;
        vector<int> ans;

        for(int i=0;i<m;i++){
            min = 0;
            for(int j=0;j<n;j++){
                if(matrix[i][min] > matrix[i][j]){
                    min = j;
                }
            }

            bool flag = false;
            for(int k=0;k<m;k++){
                if(matrix[i][min] < matrix[k][min]){
                    flag = true;
                    break;
                }
            }

            if(!flag){
                ans.push_back(matrix[i][min]);
            }
        }
        return ans;  
    }
//Time complexity : O(m x n + m^2)
//space complexity : O(n)

 vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = matrix.size(),n = matrix[0].size();
        vector<int> ans;
        unordered_set<int> rowMin,colMax;
        int min,max;

        for(int i=0;i<m;i++){
            min = 0;
            for(int j=0;j<n;j++){
                if(matrix[i][min] > matrix[i][j]){
                    min=j;
                }
            }
            rowMin.insert(matrix[i][min]);
        }

        for(int j=0;j<n;j++){
            max = 0;
            for(int i=0;i<m;i++){
                if(matrix[max][j] < matrix[i][j]){
                    max=i;
                }
            }
            colMax.insert(matrix[max][j]);
        }
        
        if(rowMin.size() < colMax.size()){
            for(int min : rowMin){
                if(colMax.find(min)!=colMax.end()){
                    ans.push_back(min);
                }
            }
        }else{
            for(int max : colMax){
                if(rowMin.find(max)!=rowMin.end()){
                    ans.push_back(max);
                }
            }
        }

        return ans;
    }
//Time complexity : O(m x n) + O(n)
//space complexity : O(m + n)
