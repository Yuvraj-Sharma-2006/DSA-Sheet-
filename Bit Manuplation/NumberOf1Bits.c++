//Q. 191 on leetcode
int hammingWeight(int n) {
        int temp = 1,countOf1 =0;

        for(int k=0;k<32;k++){
            temp = 1 << k;

            if(n & temp){
               countOf1++;
            }
        }

        return countOf1;
    }

//Time complexity : O(32) = O(1)
//space complexity : O(1)