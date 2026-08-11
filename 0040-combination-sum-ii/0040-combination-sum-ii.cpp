class Solution {
public:
void sol(vector<int>& c, int target,int strt,vector<int>& cur,vector<vector<int>>&s){if(target==0){s.push_back(cur);return;}

    for(int i=strt;i<c.size();i++){
    
    
    if(i>strt&&c[i]==c[i-1])continue;
    if(c[i]>target)break;
    cur.push_back(c[i]);
    sol(c,target-c[i],i+1,cur,s);
   
    cur.pop_back();}
}
    vector<vector<int>> combinationSum2(vector<int>& c, int target) {
        vector<int> cur;vector<vector<int>>s;
        sort(c.begin(),c.end());
        sol(c,target,0,cur,s);
        return s;
    }
};