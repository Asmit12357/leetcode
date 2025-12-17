class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> numi;
       int j=n;
        for(int i=0;i<n;i++){
           
          numi.push_back(nums[i]);
           numi.push_back(nums[j]);
           j++;
        }return numi;
    }
};