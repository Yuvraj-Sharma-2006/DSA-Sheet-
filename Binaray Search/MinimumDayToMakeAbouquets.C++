//q. 1482. Minimum Number of Days to Make m Bouquets
//medium
bool getDay(vector<int>& bloomDay,int &m,int &k,int &day){
        int bouquetsCount = 0,n = bloomDay.size();
        int i=0;
        while(i<bloomDay.size()){
            bool isFlower = true;
            int j = 0;

            while(j < k){
                if(i >= n || bloomDay[i] > day){
                    isFlower = false;
                    break;
                }

                j++,i++;
            }

            if(isFlower){
                bouquetsCount++;
            }else{
                i++;
            }
        }
        return bouquetsCount >= m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int low = INT_MAX,high = INT_MIN, minDay = INT_MAX;

        for(int &d : bloomDay){
            low = min(low,d),high = max(high,d);
        }

        while(low <= high){
            int mid = low + (high - low)/2;
            bool isPossible = getDay(bloomDay,m,k,mid);
            
            if(isPossible){
                minDay = min(minDay,mid);
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }

        return minDay == INT_MAX ? -1 : minDay;
    }

//Time complexity : O(nlog(max(BloomDay - min(BloomDay)))
//space complexity : O(1)