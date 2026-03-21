class Solution {
public:
int d=0;
    vector<bool> kidsWithCandies(vector<int>& c, int s) {
        vector<bool>r;
        for(int i=0;i<c.size();i++){
                     d=max(d,c[i]);
        }
        for(int i=0;i<c.size();i++){
            if(c[i]+s>=d)r.push_back(true);
            else r.push_back(false);
        }return r;
    }
};