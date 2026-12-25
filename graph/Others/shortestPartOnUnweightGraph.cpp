#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;
class Graph{
   int V;
   list<int> *l;
      
      void pathHelper(int& src,vector<int>& dist){
        queue<pair<int,int>> q;
        q.push(make_pair(0,src));

        while(!q.empty()){
            int dis = q.front().first;
            int u = q.front().second;
            q.pop();

            if(dist[u]==-1){
               dist[u] = dis;

               for(int v : l[u]){
                  if(dist[v]==-1){
                      q.push(make_pair(dis+1,v));
                  }
               }
            }
        }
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

      void shortestPath(int src){
         vector<int> dist(V,-1);
         pathHelper(src,dist);

         for(int i=0;i<V;i++){
             cout<<dist[i]<<" ";
         }
         cout<<"\n";
      }
};
int main(){
   Graph graph(7);
   graph.push(0,1);
   graph.push(0,2);
   graph.push(1,2);
   graph.push(1,4);
   graph.push(2,3);
   graph.push(2,6);
   graph.push(3,5);
   graph.push(3,6);
   graph.push(4,5);
   graph.print();
   graph.shortestPath(2);
}