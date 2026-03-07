#include<iostream>
#include<list>
#include<queue>
#include<vector>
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

      bool isBipartiteHelper(int src,vector<int>& color){
         queue<int> q;
         q.push(src);
         color[src] = 0;

         while(q.size() > 0){
             int u = q.front();
             q.pop();
             for(int v : l[u]){
                if(color[v]==-1){
                    q.push(v);
                    color[v] = !color[u];
                }else if(color[v]==color[u]){
                    return false;
                }
             }
         }
         return true;
      }


 
      bool isBipartite(){
         vector<int> color(V,-1);
         for(int i=0;i<V;i++){
           if(color[i]==-1){
             if(!isBipartiteHelper(i,color)){
                return false;
             }
           }
         }
         return true;
      }
};
int main(){
   Graph graph(5);
   graph.push(0,1);
   graph.push(0,2);
   graph.push(1,3);
   graph.push(2,4);

   graph.print();
   cout<<graph.isBipartite()<<"\n";
   return 0;
}