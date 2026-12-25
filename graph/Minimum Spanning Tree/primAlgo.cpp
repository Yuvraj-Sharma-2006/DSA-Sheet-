#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;
class Graph{
   int V;
   list<pair<int,int>> *l;

   public : 
      Graph(int v){
         this->V = v;
         l = new list<pair<int,int>> [V];
      }

      void push(int u,int v,int w){
          l[u].push_back(make_pair(v,w));
          l[v].push_back(make_pair(u,w));
      }

      void print(){
         for(int u=0;u<V;u++){
              cout<<u<<" : ";
              list<pair<int,int>> neighbours = l[u];
              for(auto& info : neighbours){
                 cout<<info.first<<" ";
                 cout<<info.second<<", ";
              }
              cout<<endl;
         }
      }

      int primAlgo(){
         vector<bool> vist(V,false);
         priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
         pq.push(make_pair(0,0));
         int totalCost = 0;
         while(!pq.empty()){
            int u = pq.top().second;
            int wt = pq.top().first;
            pq.pop();

            if(!vist[u]){
               vist[u] = true;
               totalCost += wt;
               for(auto& info : l[u]){
                  int v = info.first;
                  int currWt = info.second;
                  if(!vist[v]){
                   pq.push(make_pair(currWt,v));
                  }
               }
            }
         }
         return totalCost;
      }
};
int main(){
   Graph graph(4);
   graph.push(0,1,10);
   graph.push(0,3,30);
   graph.push(0,2,15);
   graph.push(1,3,40);
   graph.push(2,3,50);
   graph.print();
   cout<<graph.primAlgo()<<"\n";
}