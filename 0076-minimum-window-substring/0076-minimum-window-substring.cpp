class Solution {
public:
    string minWindow(string s, string t) {
        int l=0,cnt=0;
        int need[128]={};
        int hav[128]={};
        int mi=INT_MAX;
        int str=0;
        if (t.size() > s.size()) return "";
        for(char c:t){
             need[c]++;
            }
        for(int r=0;r<s.size();r++){
            hav[s[r]]++;
            if(need[s[r]]>0&&hav[s[r]]<=need[s[r]]) cnt++;
            while(cnt==t.size()){
               
               if (r - l + 1 < mi) {
                    mi = r - l + 1;
                    str = l;
                }
                hav[s[l]]--;
                if(need[s[l]]>0&&hav[s[l]]<need[s[l]]) cnt--;
                l++;
            }
            
            
        }if(mi==INT_MAX) return "";
        return s.substr(str,mi);
    }
};