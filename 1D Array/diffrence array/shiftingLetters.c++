//Q. 2381 on leetcode
//medium
string shiftingLetters(string s, vector<vector<int>>& shifts) {
        vector<int> pos(s.size(),0);
        
        for(int i=0;i<shifts.size();i++){
            int st = shifts[i][0],end = shifts[i][1],d = shifts[i][2];
            pos[st] = d == 1 ? ++pos[st] : --pos[st];
            if(end + 1 < pos.size()){
                pos[end + 1] = d == 1 ? --pos[end + 1] : ++pos[end + 1];;
            }
        }

        for(int i=0;i<s.size();i++){
            if(i > 0){
                pos[i] += pos[i-1];
            }
            int newPos =  ((pos[i] + s[i] - 'a')%26 + 26)%26;
            s[i] = 'a' + newPos;
        }

        return s;
    }
//Time complexity : O(n + m) n = size of string s and m = size of shifts
//space complexity : O(n)