class Solution {
public:
    bool isPalindrome(string s) {
        string asmit="";
        if (s.empty()) return true;
        for (char& c : s) {
            if(isalnum(c))
             asmit+=tolower(c);
            
        }
        for (int i = 0; i < asmit.length()/2; i++) {
            if (asmit[i] != asmit[asmit.length() - i - 1])
                return false;
        }
        return true;
    }
};