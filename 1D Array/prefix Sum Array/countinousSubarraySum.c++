//Q. 523 on leetcode
//medium
bool checkSubarraySum(vector<int>& nums, int k) {
       unordered_map<int,int> reminder;//(reminder,index)
       int sum=0,rem=0;
       reminder[0] = -1;

       for(int i=0;i<nums.size();i++){
          sum += nums[i];
          rem = sum % k;
              
          if(reminder.find(rem) != reminder.end()){

            if(i - reminder[rem] > 1){
              return true;
            }
          }else{
            reminder[rem] = i;
          }
       }  

       return false; 
    }
//Time complexity : O(n)
//space complexity : O(n)