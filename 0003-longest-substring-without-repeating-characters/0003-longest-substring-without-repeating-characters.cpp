class Solution {
public:
    int lengthOfLongestSubstring(string s) {set<char>c;int u=0,mx=0;
        for(int i=0;i<s.size();i++){
             while(c.find(s[i])!=c.end()){c.erase(s[u]);u++;}
            
            c.insert(s[i]);     
            mx=max(mx,i-u+1);
        }return mx;
    }
};