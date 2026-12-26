//Q. 190 on leetcode
//easy
int reverseBits(int n) {
       int st = 0, end = 31,firstMask = 1,lastMask = 1,first,last;

       while(st < end){
         firstMask = 1 << st,lastMask = 1 << end;
         first = n & firstMask,last = n & lastMask;
          
         if((first == 0 && last != 0) || (first !=0 && last == 0)){
             if(first){
                n = n | lastMask;
                n = n & (~firstMask);
             }else{
                n = n | firstMask;
                n = n & (~lastMask);
             }
         }

         st++,end--;
       } 

       return n;
    }

    int reverseBits(int n) {
      int ans = 0;

      for(int i=0;i<32;i++){
         int bit = n & 1;
         ans = (ans << 1) | bit;
         n = n >> 1;
      }

      return ans;
    }
    
//Time complexity : O(32) = 1;
//space complexity : O(1)