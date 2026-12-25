#include<bits/stdc++.h>
using namespace std;

//Q. 121 on leetcode
//easy quesiton
//first approch
int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> bestBuyPri(n);
        bestBuyPri[0] = prices[0];
        for(int i=1;i<n;i++){
             bestBuyPri[i] = min(bestBuyPri[i-1],prices[i-1]);
        }

        int profit = 0,maxProfit=INT_MIN;
        for(int i=0;i<n;i++){
            profit = prices[i] - bestBuyPri[i];
            maxProfit = max(maxProfit,profit);
            if(profit<0){
                profit=0;
            }
        }
        return maxProfit;
}
//Time complexity : O(n)
//space complexity : O(n)

//second apporch
 int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int bestBuyPri = prices[0];

        int profit=0,maxProfit=0;
        for(int i=1;i<n;i++){
            bestBuyPri = min(bestBuyPri,prices[i-1]);
            profit = prices[i] - bestBuyPri;
            maxProfit = max(maxProfit,profit);
        }

        return maxProfit;
}
//Time complexity : O(n)
//space complexity : O(1)
