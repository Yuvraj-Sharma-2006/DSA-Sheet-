//Q. 1011 on leetcode
//medium
int getDays(vector<int>& weights,int &cap){
        int dayCount= 0,sum = 0;

        for(int &c : weights){
            sum += c;

            if(sum > cap){
                sum = c;
                dayCount++;
            }
        }

        dayCount++;
        return dayCount;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int maxWeight = 0,sum = 0;

        for(int &w : weights){
           sum += w;
           maxWeight = max(maxWeight,w);
        }

        int lowestCap = INT_MAX;
        int low = maxWeight,high = sum;

        while(low <= high){
            int mid = low + (high - low)/2;
            int dayNum = getDays(weights,mid);

            if(dayNum <= days){
                lowestCap = min(lowestCap,mid);
                high = mid-1;
            }else{
                low = mid + 1;
            }
        }

        return lowestCap;
    }
//Time Complexity : O(nlog(sum of weights - max weight))
//space complexity : O(1)