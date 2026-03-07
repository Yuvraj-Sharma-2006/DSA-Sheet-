#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;
class Graph{
   int V;
   list<int> *l;

   public : 
      Graph(int v){
         this->V = v;
         l = new list<int> [V];
      }

      void push(int u,int v){
          l[u].push_back(v);
      }

      void print(){
         for(int u=0;u<V;u++){
              cout<<u<<" : ";
              list<int> neighbours = l[u];
              for(int v : neighbours){
                 cout<<v<<" ";
              }
              cout<<endl;
         }
      }

      void getIndegree(vector<int>& arr){
        for(int i=0;i<V;i++){
           for(int v : l[i]){
                arr[v]++;
           }
        }
      }

      bool isCycle(int& len){
        queue<int> q;
        vector<int> indegree(V,0);
        getIndegree(indegree);
        
        for(int i=0;i<V;i++){
            if(indegree[i]==0)
                q.push(i);
        }
        while(!q.empty()){
           int u = q.front();
           q.pop();
           for(int v : l[u]){
                indegree[v]--;
                if(indegree[v]==0){
                   q.push(v);
                }
           }
        }

        bool ans = false;
        for(int i=0;i<V;i++){
           if(indegree[i]!=0){
              len++;
              ans = true;
           }
        }
        return ans;
      }
};
int main(){
   Graph graph(6);
   graph.push(5,0);
   graph.push(4,0);
   graph.push(5,2);
   graph.push(1,4);
   graph.push(0,3);
   graph.push(2,3);
   graph.push(3,1);
   graph.print();
   int len = 0;
   cout<<graph.isCycle(len)<<"\n";
   cout<<len<<"\n";
}