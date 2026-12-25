//Q. 1943 on leetcode
//medium
vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<long long,long long> paint;
        vector<vector<long long>> result;
        long long colorSum = 0;
        for(int i=0;i<segments.size();i++){
            int st = segments[i][0],end = segments[i][1],color = segments[i][2];
            paint[st] += color;
            paint[end] -= color;
        }

        int st=-1,end=-1;

        for(auto &p : paint){
            int idx = p.first;
            colorSum += p.second;
            if(st==-1 && colorSum > 0){
                st = idx;
            }else if(st != -1){
                end = idx;
            }

            if(end != -1){
                result.push_back({st,end,colorSum-p.second});
                st=-1,end = -1;
                if(colorSum > 0){
                    st = idx;
                }
            }
        }
        return result;
    }
//Time complexity : O(nlogn) //n = size of segments
//space complexity : O(n)