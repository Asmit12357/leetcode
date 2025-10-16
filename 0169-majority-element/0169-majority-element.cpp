class Solution {
public:
    int majorityElement(vector<int>& nums) {int maj=0,cnt=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(nums[i]==nums[j]) cnt++;
            }if(cnt>n/2)return nums[i];
            cnt=0;
        }
        
        return 0;
    }
};