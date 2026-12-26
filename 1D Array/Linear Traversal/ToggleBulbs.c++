//Q. 3842 on leetcode
//easy
vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(100,0),result;

        for(int i=0;i<bulbs.size();i++){
            freq[bulbs[i]-1]++;
        }

        for(int i=0;i<100;i++){
            if(freq[i]%2){
                result.push_back(i+1);
            }
        }

        return result;
    }
//Time complexity : O(n + 32) = O(n)
//space complexity : O(1)