#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;
class Graph{
   int V;
   list<int> *l;

      void bfsHelper(int src,vector<bool>& vist){
         queue<int> q;
         q.push(src);
         vist[src] = true;
         while(q.size() > 0){
            int u = q.front();
            q.pop();
            cout<<u<<" "; 
            list<int> neighbours = l[u];
            for(int v : neighbours){
                if(!vist[v]){
                    q.push(v);
                    vist[v] = true;
                }
            }
         }
         cout<<"\n";
      }

   public : 
      Graph(int v){
         this->V = v;
         l = new list<int> [V];
      }

      void push(int u,int v){
          l[u].push_back(v);
          l[v].push_back(u);
      }

      void bfs(){
          vector<bool> vist(V,false);
          for(int u=0;u<V;u++){
               if(!vist[u]){
                  bfsHelper(u,vist);
               }
          }
      }
};
int main(){
   Graph graph(9);
   graph.push(0,2);
   graph.push(2,5);
   graph.push(1,3);
   graph.push(3,4);
   graph.push(3,7);
   graph.push(3,8);
   graph.push(4,6);
   graph.bfs();
}