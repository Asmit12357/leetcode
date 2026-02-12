class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {int p=1,w=1;
         vector<int>s(nums.size(),1);
        for(int i=0;i<nums.size();i++){
          s[i]=p;
          p*=nums[i];
        }
        for(int i=nums.size()-1;i>=0;i--){
          s[i]*=w;
          w*=nums[i];

        }return s;
    }
};