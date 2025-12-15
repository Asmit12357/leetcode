class Solution {
public:
    int absDifference(vector<int>& nums, int k) {int s=0,r=0;
    sort(nums.begin(),nums.end());
    for(int i=0;i<k;i++){
        s+=nums[i];
        r+=nums[nums.size()-1-i];
    }return r-s;
    }
};