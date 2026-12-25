//Minimum Time diffrence Q. 539 on leetcode
//medium
int findMinDifference(vector<string>& timePoints) {
       vector<int> timeValue;

       for(string time : timePoints){
          int h = stoi(time.substr(0,2));
          int m = stoi(time.substr(3));

          timeValue.push_back(h*60 + m);
       } 

       sort(timeValue.begin(),timeValue.end());

       int min_diff = INT_MAX;
       
       for(int i=0;i<timeValue.size()-1;i++){
          min_diff = min(min_diff,abs(timeValue[i+1] - timeValue[i]));
       }


       min_diff = min(min_diff,abs(1440 - timeValue[timeValue.size()-1] + timeValue[0]));

       return min_diff;
    }

//Time Complexity : O(nlogn)
//Space Complexity : O(n) 