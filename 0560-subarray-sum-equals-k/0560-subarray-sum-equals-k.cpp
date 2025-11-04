class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
      unordered_map<int,int>mpp;
      mpp[0]=1;
      int su=0,cnt=0;
      for(int i=0;i<nums.size();i++){
        su+=nums[i];
        int rem=su-k;
        cnt+=mpp[rem];
        mpp[su]+=1;
      }
    return cnt;}
};