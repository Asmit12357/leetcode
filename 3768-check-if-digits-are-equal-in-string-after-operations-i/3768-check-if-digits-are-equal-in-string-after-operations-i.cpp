class Solution {
public:
    bool hasSameDigits(string s) {
        while(s.length()>2)
        {
            string t="";
            for(int i=0;i+1<s.length();i++)
            {
                int sum=(s[i]-'0'+s[i+1]-'0')%10;
                t.push_back(sum+'0');
            }s=t;
        }return s[0]==s[1];}
};