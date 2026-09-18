class Solution {
public:
    bool checkInclusion(string s1, string s2) {int k=s1.size();
        vector<int> n(26,0);
        vector<int>w(26,0);
        if(s1.size()>s2.size())return false;
        for(char c:s1){
            n[c-'a']++;
        }
        for(int i=0;i<s2.size();i++){
            w[s2[i]-'a']++;
            if(i>=k){
                w[s2[i-k]-'a']--;
            }
            if(w==n)return true;
        }return false;
            }
};