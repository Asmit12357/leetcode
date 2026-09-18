class Solution {
public:
    bool checkInclusion(string s1, string s2) {int l=0;
        unordered_map<char,int>q;
        unordered_map<char,int>p;
        for(char c:s1){
            q[c]++;
        }
        for(int r=0;r<s2.size();r++){p[s2[r]]++;
            if((r-l+1)>s1.size()){
                p[s2[l]]--;
                if (p[s2[l]] == 0)
    p.erase(s2[l]);
                l++;}
            if(q==p)return true;
        }return false;
    }
};