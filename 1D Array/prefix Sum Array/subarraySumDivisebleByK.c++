 //Q. 974 on leetcode
//Medium

 int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> reminder;

        int sum = 0,rem=0,subarrayCount=0;

        for(int &num : nums){
            sum += num;
            rem = sum %k;

            if(rem==0){
                subarrayCount++;
            }

            if(rem < 0){
                rem = (rem + k)%k;
            }

            if(reminder.find(rem) != reminder.end()){
                subarrayCount += reminder[rem];
            }

            reminder[rem]++;
        }

        return subarrayCount;
    }
//Time complexity : O(n)
//space complexity : O(min(n,k))