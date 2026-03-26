class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char,int>l;
        for(char x:s){
            l[x]++;
        }
        for(int i=0;i<s.length();i++){
            if(l[s[i]]==1){
                return i;
            }
        }return -1;
    }
};