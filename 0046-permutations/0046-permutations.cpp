class Solution {
public:
     void solve(vector<vector<int>>& p,vector<int>& s,vector<int>& used,vector<int>& nums){
            if(s.size()==nums.size()){p.push_back(s);return;}
        for(int i=0;i<nums.size();i++){
            if(used[i])continue;
            used[i]=true;
        s.push_back(nums[i]);
        solve(p,s,used,nums);
        s.pop_back();
       used[i]=false;}
     }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> used(nums.size(),0);
        vector<vector<int>> p;
        vector<int> s;
        solve(p,s,used,nums);
     return p;
    }
};