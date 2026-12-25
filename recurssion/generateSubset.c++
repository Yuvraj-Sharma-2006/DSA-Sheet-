#include <bits/stdc++.h>
using namespace std;

//Recursion and Backtracking - O(n*2^n) Time and O(n) Space
void generateSubsets1( string &s , int index , string &curr , vector<string> &res){
   int n = s.length();

   res.push_back(curr);

   for(int i = index + 1 ; i < n; i++ ){

        curr += s[i];

        generateSubsets1(s,i,curr,res);

        curr.pop_back();
   }
}

//Pick and Not Pick Recursion - O(n*2^n) Time and O(n) Space
void generateSubsets2(string &s, int index, string curr, vector<string> &res)
{
    int n = s.length();

    // Base case
    if (index == n)
    {
        res.push_back(curr);
        return;
    }

    // Include the current character
    generateSubsets2(s, index + 1, curr + s[index], res);

    // Exclude the current character
    generateSubsets2(s, index + 1, curr, res);
}

vector<string> powerSet(string s)
{
    vector<string> res;
    string curr = "";
    //generateSubsets2(s, 0, "", res);
    //generateSubsets1(s,-1,curr,res);
    return res;
}

//Incremental Iteration - O(n*2^n) Time and O(n) Space
vector<string> powerSet2(string &s)
{
    vector<string> res = {""};

    for(char &ch : s){
        int n = res.size();
        for(int i = 0; i < n; i++){
             res.push_back(res[i] + ch);
        }
    }
    return res;
}

//Bitmasking - O(n*2^n)Time and O(n) Space
vector<string> powerSet3(string &s){
  int n = s.length();
  int total = 1 << n ;
  vector<string> res;

  for(int mask = 0 ; mask < total ; mask++){

     string curr = "";
     for(int i = 0 ; i < n ; i++ ){
         if(mask & (1 << i)){
                curr += s[i];
         }
     }
     res.push_back(curr);
  }
  return res;
}

int main()
{
    string s = "abc";
//     vector<string> res = powerSet(s);
//     vector<string> res = powerSet2(s);
    vector<string> res = powerSet3(s);
    // Sort subsets by length, then lexicographically
    sort(res.begin(), res.end(), [](string a, string b) {
        if (a.length() != b.length())
            return a.length() < b.length();
        return a < b;
    });

    cout << "[";
    for (int i = 0; i < res.size(); i++)
    {
        cout << "\"" << res[i] << "\"";
        if (i != res.size() - 1)
            cout << ", ";
    }
    cout << "]" << endl;
}