class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0;
       int ans=0;
        int fr=0;
        unordered_map<char,int>q;
        for(int r=0;r<s.size();r++){
q[s[r]]++;
fr=max(fr,q[s[r]]);
while(((r-l+1)-fr)>k){
q[s[l]]--;
l++;
}ans=max(ans,r-l+1);
        }return ans;
    }
};