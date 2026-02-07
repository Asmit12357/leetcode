class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.length()!=t.length()){
            return false;
        }
        map<char,int>p,q;
        for(int i=0;i<s.length();i++){
               p[s[i]]++;
               q[t[i]]++;
               if(p[s[i]]!=q[t[i]]){
            return false;}
            p[s[i]] = q[t[i]] = i + 1;
        }return true;
    }
};