class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int r = 0,cnt=0;
        int sum = 0, v = nums.size();
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            while (sum >= target) {cnt++;
                v = min(v, i - r + 1);

                sum -= nums[r];
                r++;
            }
            
        }
        
       if(cnt==0) return 0;
       return v;
    }
};