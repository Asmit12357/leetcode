class Solution {
public:
    int findLHS(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        int l = 0, ans = 0;
        
        for(int r = 0; r < nums.size(); r++) {
            // shrink window if diff > 1
            while(nums[r] - nums[l] > 1) {
                l++;
            }
            
            // valid harmonious window
            if(nums[r] - nums[l] == 1) {
                ans = max(ans, r - l + 1);
            }
        }
        
        return ans;
    }
};