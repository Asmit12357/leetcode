class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int m = nums.size(), i = 0, n = 0;
        vector<int> ans;
        while (n < 2 * m) {
            ans.push_back(nums[i]);
            if (i == m-1) {
                i = 0;
            }
            else{
                i++;
            }

            n++;
        
        }
        return ans;
    }
};