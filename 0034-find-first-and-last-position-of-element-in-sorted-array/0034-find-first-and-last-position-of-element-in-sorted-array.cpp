class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
         int fste = fst(nums, target);
        int lste  = lst(nums, target);
        return {fste, lste};}
        int fst(vector<int>& nums, int target)
        {
            int l=0,r=nums.size()-1,ans=-1;
            while(l<=r){int mid=l+(r-l)/2;
                if(nums[mid]==target){
                    ans=mid;
                    r=mid-1;
                }
                else if(nums[mid]<target){
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }return ans;
        }
        int lst(vector<int>& nums, int target)
    {
        int l=0,r=nums.size()-1,ans=-1;
            while(l<=r){int mid=l+(r-l)/2;
            if(nums[mid]==target){
                l=mid+1;
                ans=mid;
            }
            else if(nums[mid]<target)
            {
                l=mid+1;
            }
            else{
                r=mid-1;
            }
    }return ans;}
};