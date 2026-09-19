class Solution {
public:
    int maxArea(vector<int>& ht) {
        int l=0,x=0;
        int r=ht.size()-1;
        int pr=0;
        while(l<r){
             pr=(r-l)*min(ht[l],ht[r]);
            x=max(pr,x);
            if(ht[l]<ht[r])l++;
            else r--;
        }return x;
    }
};