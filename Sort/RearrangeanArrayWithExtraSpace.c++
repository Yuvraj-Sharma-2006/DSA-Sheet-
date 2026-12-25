//Rearrange an array with Extra space  Q. on gfg prectice
//medium
//company = Amazon
#include<bits/stdc++.h>
using namespace std;
void arrange(vector<long long>& arr) {
        //  code here
        string order = "";
        for(int i=0;i<arr.size();i++){
            order += i==arr[i] ? "0" : "1";
        }
        
        for(int i=0;i<arr.size();i++){
            if(order[i]=='1'){
                int start_val = arr[i],start_idx = i,idx = i;
                
                while(true){
                    int next_idx = arr[idx];
                    order[idx] = '0';
                    if(next_idx == start_idx){
                        arr[idx] = start_val;
                        break;
                    }
                    arr[idx] = arr[next_idx];
                    idx = next_idx;
                }
            }
        }
    }
//Time Complexity : O(n)
//Space Complexity : O(n) for order string


void arrange(vector<long long>& arr) {
    //  code here
    int n = arr.size();
        
    for(int i=0;i<n;i++){
        arr[i] += (arr[arr[i]]%n)*n;
    }
        
    for(int i=0;i<n;i++){
        arr[i] = arr[i]/n;
    }
}

//Time Complexity : O(n)
//Space Complexity : O(1) as we are using the same array to store the values