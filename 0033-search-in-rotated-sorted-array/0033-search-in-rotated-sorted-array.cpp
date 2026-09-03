class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<=r){

            int j=l+(r-l)/2;
            if(nums[j]==target)return j;
            if(nums[l]<=nums[j]){
            if(nums[l]<=target&&nums[j]>target)r=j-1;
            else l=j+1;}
            else{
                if(nums[r]>=target&&nums[j]<target)l=j+1;
                else r=j-1;
            }
        }
         return -1;
    }
};