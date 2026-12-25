//Q. 875 on leetcode
//medium
long long int getHours(vector<int>& piles,int &k){
        long long int totalHours = 0;
        for(int &b : piles){
            totalHours += (b + k -1)/k;
        }

        return totalHours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1,high = INT_MIN;
 
        for(int &v : piles){
            high = max(high,v);
        }

        while(low <= high){
            int mid = low + (high-low)/2;
            long long int spendHours = getHours(piles,mid);

            if(spendHours <= h){
                high = mid -1;
            }else{
                low = mid + 1;
            }
        }

        return low;
    }
//Time complexity: O(nlogm) where n is the number of piles and m is the maximum number of bananas in a pile
//space complexity: O(1)