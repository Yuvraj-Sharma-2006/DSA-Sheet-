//Q. 1109 on leetcode
//medium
vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n,0);
        for(int i=0;i<bookings.size();i++){
            int st = bookings[i][0]-1,end = bookings[i][1],val=bookings[i][2];

            for(int j = st;j<end;j++){
                ans[j] += val;
            }
        }

        return ans;
    }
//Time complexity : O(n × m) n = bookings.size() and m = end - st
//space complexity : O(n)

vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n,0);
        
        for(int i=0;i<bookings.size();i++){
            int first = bookings[i][0] - 1; //0 base indexing
            int last = bookings[i][1] - 1; // 0 base indexing 
            int seats = bookings[i][2];

            ans[first] += seats;

            if(last + 1 < n)
            ans[last + 1] -= seats;
        }

        for(int i=1;i<n;i++){
             ans[i] += ans[i-1];
        }
        return ans;
    }
//Time complexity : O(n + m) // n = total fight and m = bookings.size
//space complexity : O(n)