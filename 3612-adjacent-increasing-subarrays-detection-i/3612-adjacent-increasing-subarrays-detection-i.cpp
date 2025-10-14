class Solution {
public:
    bool hasIncreasingSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        if (n < 2 * k) return false;
        vector<int> len(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i] > nums[i - 1]) len[i] = len[i - 1] + 1;
            else len[i] = 1;
        }
        for (int a = 0; a + 2 * k <= n; ++a) {
            if (len[a + k - 1] >= k && len[a + 2 * k - 1] >= k)
                return true;
        }
        return false;
    }
};

