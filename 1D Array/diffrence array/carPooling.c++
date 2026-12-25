//Q. 1094 on leetcode
//medium
bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<pair<int,int>> passanger;
        for(int i=0;i<trips.size();i++){
            vector<int> trip = trips[i];
            passanger.push_back({trip[1],trip[0]});
            passanger.push_back({trip[2],-trip[0]});
        }

        sort(passanger.begin(),passanger.end(),[](auto &a,auto &b){
            if(a.first == b.first){
                return a.second < b.second;
            }
            return a.first < b.first;
        });

        int sum = 0;
        for(int i=0;i<passanger.size();i++){
            sum += passanger[i].second;
            if(sum  > capacity){
                return false;
            }
        }

        return true;
    }
//Time complexity : O(n + mlogm);  //n size of trips and m size of passanger
//space complexity : O(n)

bool carPooling(vector<vector<int>>& trips, int capacity) {
       vector<int> passengers(1001,0);

       for(int i=0;i<trips.size();i++){
            int x = trips[i][0];
            int from = trips[i][1];
            int to = trips[i][2];

            passengers[from] += x;
            passengers[to] -= x;
       }

       for(int i=0;i<1001;i++){
           if(i > 0){
             passengers[i] += passengers[i-1];
           }

           if(passengers[i] > capacity){
              return false;
           }
       }

       return true;
    }
//Time complexity : O(n + 1000);
//space complexity : O(1) 