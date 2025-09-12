class Solution {
public:
    bool doesAliceWin(string s) {
        string v="aeiou";
        for(int i=0;i<s.length();i++)
        {    
            char c=s[i];
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
            {
                return true;
            }
        }
        return false;
    }
};