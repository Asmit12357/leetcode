class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int>l;
        for(int i=0;i<s.length();i++){
            l[s[i]]++;
        }
        for(int i=0;i<s.length();i++){
            if(l[s[i]]==1){
                return i;
            }
        }return -1;
    }
};