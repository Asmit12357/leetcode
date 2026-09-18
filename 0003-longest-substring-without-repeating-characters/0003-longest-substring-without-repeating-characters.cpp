class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>d;
        int l=0;
        int ans=0;
        for(int i=0;i<s.length();i++){
            d[s[i]]++;
           while(d[s[i]]>1){
            d[s[l]]--;
            l++;

           }ans=max(ans,i-l+1);
        }return ans;
    }
};