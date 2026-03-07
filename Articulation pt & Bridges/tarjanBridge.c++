#include<iostream>
#include<list>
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

      void helper(int curr,int parent,int&
          time,vector<int>& dt,vector<int>
         & lowt,vector<bool>& vist,int& bridge){
          vist[curr] = true;
          dt[curr] = lowt[curr] = ++time;

          for(int v : l[curr]){
                if(v == parent){
                   continue;
                }else if(!vist[v]){
                   helper(v,curr,time,dt,lowt,vist,bridge);
                   lowt[curr] = min(lowt[curr],lowt[v]);
                   if(dt[curr] < lowt[v]){
                        cout<<"Bridge "<<curr<<" ------- "<<v<<"\n";
                        bridge++;
                   } 
                }else{
                   lowt[curr] = min(lowt[curr],dt[v]);
                }
          }
      }


      int tarjanBridge(){
        vector<int> dt(V),lowt(V);
        vector<bool> vist(V,false);
        int time = 0,bridge=0;
        for(int i=0;i<V;i++){
           if(!vist[i]){
                helper(i,-1,time,dt,lowt,vist,bridge);
           }
        }

        return bridge;
      }
};
int main(){
   //use for find bridge edges and strongest conected component in directed 
   //graph 
   Graph graph(6);
   graph.push(0,1);
   graph.push(1,2);
   graph.push(2,0);
   graph.push(0,3);
   graph.push(3,4);
   graph.push(5,3);
   graph.push(4,5);
   graph.print();
   cout<<graph.tarjanBridge()<<"\n";
}