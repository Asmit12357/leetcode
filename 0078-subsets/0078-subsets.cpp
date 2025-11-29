class Solution {
public:
      vector<vector<int>> ans;
    vector<vector<int>> subsets(vector<int>& nums) {
       int n=nums.size();
        vector<int>d;
        ptf(0,d,nums,n);

       return ans;
    }
    void ptf(int ind,vector<int>&d,vector<int>&nums,int n)
    {
        if (ind >= n) {
            ans.push_back(d);  
            return;           
        }
        d.push_back(nums[ind]);
        ptf(ind+1,d,nums,n);
        d.pop_back();
        ptf(ind+1,d,nums,n);
    }
};