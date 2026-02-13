class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0;
        int n=t.size();
        int j=0;
        if(s.empty()) return true;
        for(i=0;i<n;i++){
            if(t[i]==s[j]){
                j++;
            }
            if(j==s.size()){ return true; break;}
        }
        
        return false; 
    }
};