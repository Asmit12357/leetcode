class Solution {
public:
    int findMin(vector<int>& nums) {int l=0;
    int r=nums.size()-1;
        while(l<r){
            int d=l+(r-l)/2;
              if(nums[d] > nums[r])
                l = d + 1;
            else
                r = d;
        }

        return nums[l];}
};