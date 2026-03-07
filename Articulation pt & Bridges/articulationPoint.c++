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

      void helper(int curr,int par,int& time,vector<bool>& vist,vector<int>& dt,vector<int>& lowt,
        vector<int>& acp,int children){
          vist[curr] = true;
          dt[curr] = lowt[curr] = ++time;

          for(int v : l[curr]){
              if(v == par){
                continue;
              }else if(!vist[v]){
                  helper(v,curr,time,vist,dt,lowt,acp,children);
                  lowt[curr] = min(lowt[curr],lowt[v]);
                  if(par!=-1 && dt[curr]<=lowt[v]){
                        acp.push_back(curr);
                  }
                  children++;
              }else{
                  lowt[curr] = min(lowt[curr],dt[v]);
              }
          }
          if(par==-1 && children>1){
                acp.push_back(curr);
          }
      }

      void articulationPoint(){
          vector<int> dt(V),lowt(V);
          vector<bool> vist(V,false);
          int time = 0;
          vector<int> acp;

          for(int i=0;i<V;i++){
             if(!vist[i]){
                helper(i,-1,time,vist,dt,lowt,acp,0);
             }
          }

          for(int i=0;i<acp.size();i++){
                cout<<"Acticulation Point "<<acp[i]<<"\n";
          }
      }
};
int main(){
   Graph graph(5);
   graph.push(0,1);
   graph.push(1,2);
   graph.push(2,0);
   graph.push(0,3);
   graph.push(3,4);
   // graph.push(4,5);
   // graph.push(5,3);
   graph.print();
   graph.articulationPoint();
}