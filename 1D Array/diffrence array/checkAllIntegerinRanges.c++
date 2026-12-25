//Q. 1893 on leetcode
//Easy
bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        for(int i=left;i<=right;i++){
            bool  found = false;

            for(int j = 0;j<ranges.size();j++){
                if(ranges[j][0] <= i && i<= ranges[j][1]){
                    found = true;
                    break;
                }
            }

            if(!found){
                return false;
            }
        }

        return true;
    }
//Time complexity : O(n * k) n = ranges.size() and k = right - left + 1
//space complexity : O(1)