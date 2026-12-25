//Q. Steps by Knighs on gfg
//medium
#include<bits/stdc++.h>
using namespace std;
class Edges{
    public:
     int r,c,wt;

     Edges(int r,int c,int wt){
        this->r = r;
        this->c = c;
        this->wt = wt;
     }
};
pair<int,int> getIndex(vector<int>& arr,int n){
    int r = n-arr[1];
    int c = arr[0]-1;
    return make_pair(r,c);
}

bool isValid(int r,int c,int wt,int n,vector<vector<int>>& dist){
   if(r<0 || c<0 || r>=n || c>=n || dist[r][c]!=-1){
      return false;
   }
    dist[r][c] = wt;
    //cout<<" r = "<<r<<" c = "<<c<<"wt = "<<wt<<"\n";
    return true;
}

int minStepToReachTarget(vector<int>& knightPos, vector<int>& targetPos, int n) {
    pair<int,int> curr = getIndex(knightPos,n);
    pair<int,int> tar = getIndex(targetPos,n);
    if(curr.first == tar.first && curr.second == tar.second){
       return 0;
    }
    vector<vector<int>> dist(n,vector<int> (n,-1));
    queue<Edges> q;
    q.push(Edges(curr.first,curr.second,0));
    dist[curr.first][curr.second] = 0;

   //  cout<<"tar  r = "<<tar.first<<" c = "<<tar.second<<"\n";
   //  cout<<"curr r = "<<curr.first<<" c = "<<curr.second<<"\n";
    while(!q.empty()){
        Edges u = q.front();
        q.pop();

        int r = u.r,c = u.c,wt = u.wt;

        if(r==tar.first && c == tar.second){
            return dist[tar.first][tar.second];
        }

        if(isValid(r+1,c+2,wt+1,n,dist)){
           q.push(Edges(r+1,c+2,wt+1));
        }

        if(isValid(r+1,c-2,wt+1,n,dist)){
           q.push(Edges(r+1,c-2,wt+1));
        }

        if(isValid(r+2,c+1,wt+1,n,dist)){
           q.push(Edges(r+2,c+1,wt+1));
        }

        if(isValid(r+2,c-1,wt+1,n,dist)){
           q.push(Edges(r+2,c-1,wt+1));
        }

        if(isValid(r-1,c+2,wt+1,n,dist)){
           q.push(Edges(r-1,c+2,wt+1));
        }

        if(isValid(r-1,c-2,wt+1,n,dist)){
           q.push(Edges(r-1,c-2,wt+1));
        }

        if(isValid(r-2,c+1,wt+1,n,dist)){
           q.push(Edges(r-2,c+1,wt+1));
        }

        if(isValid(r-2,c-1,wt+1,n,dist)){
           q.push(Edges(r-2,c-1,wt+1));
        }
    }

    return -1;
}