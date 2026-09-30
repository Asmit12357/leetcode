class Solution {
public:
    bool isPalindrome(string s) {
        if(s.empty())return true;
        string p="";
        for(char c:s){
            if(isalnum(c)){
                p+=tolower(c);
            }
        }
        int j=p.size()-1;
        for(int i=0;i<p.size()/2;i++,j--){
if(p[i]!=p[j])return false;
        }return true;
    }
};