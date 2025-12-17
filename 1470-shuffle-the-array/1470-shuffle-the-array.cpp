class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> numi;
       
        for(int i=0;i<n;i++){
           
          numi.push_back(nums[i]);
           numi.push_back(nums[i+n]);
          
        }return numi;
    }
};