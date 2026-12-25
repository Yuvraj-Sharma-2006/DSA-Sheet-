#include<bits/stdc++.h>
using namespace std;
//Q.42 on leetcode
//Hard
//brute force Approch
int trap(int height[],int n){ 
   int leftMax[n],rightMax[n];
   leftMax[0] = height[0],rightMax[n-1] = height[n-1];

   for(int i=1;i<n;i++){
        leftMax[i] = max(leftMax[i-1],height[i-1]);
   }

   for(int i=n-2;i>=0;i--){
        rightMax[i] = max(rightMax[i+1],height[i+1]);
   }

   int currWater = 0,water=0;
   for(int i=0;i<n;i++){
        currWater = min(leftMax[i],rightMax[i]) - height[i];
        if(currWater<0){
            currWater=0;
        }
        water += currWater;
   }
   return water;
}

//TimeComplexity : O(n);
//spaceComplexity : O(n);

int trap2(int height[],int n){
   int leftMax = height[0],rightMax = height[0];
   int low = 1,high = n-2;
   int water = 0,currWater=0;
   while(low <= high){
      leftMax = max(leftMax,height[low-1]);
      rightMax = max(rightMax,height[high+1]);

      if(leftMax < rightMax){
         currWater = leftMax - height[low];
         low++;
      }else{
         currWater = rightMax - height[high];
         high--;
      }
     
      if(currWater<0){
         currWater=0;
      }
      water += currWater;
   }
   return water;
}
//TimeComplexity : O(n);
//spaceComplexity : O(1);
int main(){
   int height[] = {4,2,0,6,3,2,5};
   int n = sizeof(height)/sizeof(int);
   cout<<trap(height,n)<<"\n";
   cout<<trap2(height,n)<<"\n";
}