#include<iostream>
#include<list>
#include<vector>
#include<climits>
using namespace std;
class Graph{
   int V;
   list<pair<int,int>> *l;

   public : 
      Graph(int v){
         this->V = v;
         l = new list<pair<int,int>> [V];
      }

      void push(int u,int v,int wt){
          l[u].push_back(make_pair(v,wt));
      }

      void print(){
         for(int u=0;u<V;u++){
              cout<<u<<" : ";
              list<pair<int,int>> neighbours = l[u];
              for(auto e : neighbours){
                 cout<<"("<<e.first<<","<<e.second<<")";
              }
              cout<<endl;
         }
      }

      vector<vector<int>> adjanMatrix(){
          vector<vector<int>> dp(V,vector<int> (V,INT_MAX));
          for(int u=0;u<V;u++){
             dp[u][u] = 0;

             for(auto e : l[u]){
                dp[u][e.first] = e.second;
             }
          }

          cout<<" Adjant Matrix = \n";
          for(int u=0;u<V;u++){
            for(int v=0;v<V;v++){
                cout<<dp[u][v]<<" ";
            }
            cout<<"\n";
          }

          return dp;
      }

      void FloydWarshallAlgo(){
         vector<vector<int>> dp = adjanMatrix();
        
         for(int k=0;k<V;k++){
            for(int u=0;u<V;u++){
               for(int v=0;v<V;v++){
                  if(dp[u][k]!=INT_MAX && dp[k][v]!=INT_MAX && dp[u][v] > dp[u][k] + dp[k][v]){
                        dp[u][v] = dp[u][k] + dp[k][v];
                  }
               }
            }
         }

         cout<<" Adjant Matrix = \n";
          for(int u=0;u<V;u++){
            for(int v=0;v<V;v++){
                cout<<dp[u][v]<<" ";
            }
            cout<<"\n";
          }
      }
};
int main(){
   Graph graph(4);
   graph.push(0,1,3);
   graph.push(0,3,5);
   graph.push(1,0,2);
   graph.push(1,3,4);
   graph.push(2,1,1);
   graph.push(3,2,2);
   graph.print();
   graph.FloydWarshallAlgo();
   return 0;
}