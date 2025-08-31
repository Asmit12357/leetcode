class Solution {
public:
    int romanToInt(string s) {
        int i,len,SUM=0;
        map<char,int> val;
        len=s.length();
        val['I']=1;
        val['V']=5;
        val['X']=10;
        val['L']=50;
        val['C']=100;
        val['D']=500;
        val['M']=1000;
        for(i=0;i<len;i++)
        {
            if(i+1<len && val[s[i]]<val[s[i+1]])
            {
                SUM-=val[s[i]];
            }
            else
            {
                SUM+=val[s[i]];
            }
        }
    return SUM;}
};