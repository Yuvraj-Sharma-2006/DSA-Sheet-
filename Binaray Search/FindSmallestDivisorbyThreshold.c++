//Q. 1283 on leetcode
//medium
int getSum(vector<int>& nums,int &d){
        int sum = 0;
        for(int &num : nums){
            sum += ceil((num + d - 1)/d);
        }

        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
       int low=1,high = INT_MIN,smallestDiv = INT_MAX;
    
       for(int &num : nums){
          high = max(num,high);
       }   
        
       if(nums.size() == threshold){
           return high;
       }

       while(low <= high){
          int mid = low + (high-low)/2;

          int sum = getSum(nums,mid);

          if(sum <= threshold){
              smallestDiv = min(smallestDiv,mid);
              high = mid -1;
          }else{
              low = mid + 1;
          }
       }

       return smallestDiv;
    }
//Time complexity : O(nlogm) where n is the size of the array and m is the maximum element in the array
//space complexity : O(1)