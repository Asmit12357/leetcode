class Solution {
public:
    int lengthOfLongestSubstring(string s) {int l=0,mx=0;
        set<char>p;
        for(int i=0;i<s.size();i++){
            while(p.find(s[i])!=p.end()){p.erase(s[l]);l++;}
            p.insert(s[i]);
            mx=max(mx,i-l+1);
        }return mx;
    }
};