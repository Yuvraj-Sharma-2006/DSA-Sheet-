//Q. 3211 on leetcode
//medium
#include<bits/stdc++.h>
using namespace std;
vector<string> result;

    void helper(int index,int &n,string& temp){
        if(index >= n){
            result.push_back(temp);
            return;
        }

        temp.push_back('1');
        helper(index + 1,n,temp);
        temp.pop_back();

        if(temp.size()==0 || temp.back()!='0'){
            temp.push_back('0');
            helper(index + 1,n,temp);
            temp.pop_back();
        }
    }

    vector<string> validStrings(int n) {
        string temp;
        helper(0,n,temp);
        return result;
    }
//Time Complexity: O(2^n * n)
//space Complexity : O(n) for the recursion stack and O(2^n * n) for storing the result strings.