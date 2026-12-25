//Q. 8 on leetcode
//Medium quesiton
#include<bits/stdc++.h>
using namespace std;
  int myAtoi(string s) {
        string temp = "";

        for(int i=0;i<s.size();i++){
            if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z') || s[i]=='.' || ((s[i]=='+' || s[i]=='-') && temp.size()!=0) || (i>0 && s.substr(0,i).find('0')!=-1 && (s[i]=='-' || s[i]=='+' || s[i]==' ')) || (s[i]==' ' && temp.size()!=0 )){
                break;
            }else if((s[i]>='1' && s[i]<='9') || (temp.size()>0 && (temp.back()!='+' || temp.back()!='-') && s[i]=='0') || (temp.size()==0 && (s[i] == '+' || s[i] == '-'))){
                temp.push_back(s[i]);
            }
        }

        if(temp.size()==0){
            return 0;
        }

        long long int num = 0;

        for(int i=0;i<temp.size();i++){
            if((temp[0]=='+' || temp[0]=='-') && i==0){
                continue;
            }else if(num > INT_MAX){
               break;
            }else{
                num = num * 10 + temp[i]-'0';
            }
        }

        num = temp[0] == '-' ? -num : num;

        if(num < INT_MIN){
            return INT_MIN;
        }else if(num > INT_MAX){
            return INT_MAX;
        }else{
            return num;
        }
    }
//Time complexity : O(n^n)
//space complexity : O(n)