//Q. 162 on leetcode
//Medium quesiton
int findPeakElement(vector<int>& nums) {
        int st =0,end = nums.size()-1;

        while(st <= end){
            int mid = st + (end-st)/2;

            int left = mid > 0 ? nums[mid-1] : INT_MIN;
            int right = mid + 1 < nums.size() ? nums[mid + 1]: INT_MIN;

            if(left < nums[mid] && nums[mid] > right){
                return mid;
            }else if(left <= nums[mid]){
                st = mid + 1;
            }else{
                end = mid -1;
            }
        }

        return 0;
    }
//Time complexity : O(logn)
//space complexity : O(1)