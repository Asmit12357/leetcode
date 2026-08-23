class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>s(n+1,0);
        for(int i=1;i<=n;i++){
            s[i]=s[i>>1]+(i&1);
        }return s;
    }
};