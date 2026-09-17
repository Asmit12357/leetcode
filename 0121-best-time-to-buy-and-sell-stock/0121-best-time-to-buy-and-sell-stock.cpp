class Solution {
public:
    int maxProfit(vector<int>& p) {int n=p[0],x=0;
        for(int i=1;i<p.size();i++){
             n=min(n,p[i]);
             int q=p[i]-n;
             x=max(x,q);
        }return x;
    }
};