class Solution {
public:
    bool isAnagram(string s, string t) {if(s.size()!=t.size()) return false;
    vector<int> freq(256,0);
        for(char c:s){
            freq[c]++;
        }
        for(char c:t){
            if(freq[c]==0) return false;
            freq[c]--;
        }
       
        return true;
    }
};