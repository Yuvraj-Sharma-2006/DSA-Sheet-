//Rearrange Array Alternately  Q. on gfg prectice
//medium
//company = zoho
 void rearrange(vector<int>& arr) {
        // Your code here
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int max_idx = 0;
    
        while(max_idx < n){
        int maxi = arr[n-1];
        
        for(int i=n-1;i > max_idx; i--){
            arr[i] = arr[i-1];
        }
        
        arr[max_idx] = maxi;
        max_idx += 2;
    }
}

//Time Complexity : O(nlogn)
//Space Complexity : O(1) 