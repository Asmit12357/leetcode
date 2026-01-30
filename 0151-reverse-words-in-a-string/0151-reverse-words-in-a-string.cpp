class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(),s.end());
    string ans="";
        for(int i=0;i<s.length();i++){string w="";
             while(s[i]!=' '&&i<s.length()){
                w+=s[i];
                i++;}
                 reverse(w.begin(),w.end());
                if(w.length()>0){
                    ans+=" "+w;
             }}
        return ans.substr(1);
    }
};