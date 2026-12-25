//paindrome permuation on gfg
//medium
void getPrem(int index,string &s,vector<string>& prem){
        if(index >= s.size()){
            prem.push_back(s);
            return;
        }
       
       unordered_set<char> unqCh;
       
       for(int i=index;i<s.size();i++){
           if(unqCh.find(s[i]) != unqCh.end()){
               continue;
           }
           
           unqCh.insert(s[i]);
           swap(s[index],s[i]);
           getPrem(index + 1,s,prem);
           swap(s[index],s[i]);
       }
    }
    
    vector<string> allPalindromes(string &s) {
        // Code here
        vector<int> freq(26,0);
        for(int i=0;i<s.size();i++){
            int idx = s[i] - 'a';
            freq[idx]++;
        }
        
        string midCh = "";
        string newStr="";
        int unqCount=0;
        
        for(int i=0;i<26;i++){
            char ch = 'a' + i;
            
            if(freq[i]%2){
                unqCount++;
                if(unqCount > 1){
                    return {};
                }
                midCh = ch;
            }
            
            for(int j=0;j<freq[i]/2;j++){
                newStr.push_back(ch);
            }
        }
        
        
        vector<string> prem;
        getPrem(0,newStr,prem);
        
        set<string> palin;
        
        for(string & ps : prem){
            string rev = ps;
            reverse(rev.begin(),rev.end());
            palin.insert(ps + midCh + rev);
        }
        
        vector<string> palinStrs(palin.begin(),palin.end());
        
        return palinStrs;
    }

//Time complexity : O(n + Pn^2 + Pnlog P) 
//space complexity : O(pn)
//n = Original string की length
//m = Half string की length (n/2)
//P = Half string की unique permutations की संख्या