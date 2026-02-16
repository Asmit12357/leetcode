class Solution {
public:
    int maxArea(vector<int>& h) {
        int j=h.size()-1;
        int i=0;
        int m=0;
        while(i<j){
            int d=j-i;
            int s=min(h[i],h[j]);
            int p=s*d;
              m=max(p,m);
             if(h[i]<h[j]) i++;
             else j--;      }return m;
    }
};