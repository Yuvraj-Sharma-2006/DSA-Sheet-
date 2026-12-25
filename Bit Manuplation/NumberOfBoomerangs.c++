//Q. 447 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;

int numberOfBoomerangs(vector<vector<int>>& points){
  int count = 0;
  for(int i=0;i<points.size();i++){
        unordered_map<int,int> map;
        int x1 = points[i][0],y1 = points[i][1];
        for(int j=0;j<points.size();j++){
           if(i==j){
               continue;
           }

           int x2 = points[j][0],y2 = points[j][1];
           int dx = (x1-x2) * (x1-x2);
           int dy = (y1-y2) * (y1-y2);
           int d = dx + dy;
           map[d]++;
        }

        for(auto [i,k] : map){
            count += k * (k-1);
        }
  }

  return count;
}

int main(){
   vector<vector<int>> points = {{0,0} , {1,0} , {2,0}};
   cout<<numberOfBoomerangs(points)<<"\n";
   return 0;
}

//Time complexity : O(n^2)
//space complexity : O(n)