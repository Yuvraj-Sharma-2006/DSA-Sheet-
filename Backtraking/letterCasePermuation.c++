//Q. 784 on leetcode
//medium
void helper(int index,string &s , vector<string> &result){
        if(index >= s.size()){
            result.push_back(s);
            return;
        }

        helper(index + 1,s,result);
            
        if(s[index] >= 'a' && s[index] <= 'z'){
            s[index] -= 32;
            helper(index + 1,s,result);
            s[index] += 32;
        }else if(s[index] >= 'A' && s[index] <= 'Z'){
            s[index] += 32;
            helper(index+1,s,result);
            s[index] -= 32;
        }
    }
    

    vector<string> letterCasePermutation(string s) {
        vector<string> result;
        helper(0,s,result);
        return result;
    }
//Time complexity : O(n * 2^n)
//space complexity : O(n * 2^n)