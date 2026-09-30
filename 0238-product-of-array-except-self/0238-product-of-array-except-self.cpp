class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {int l=1,r=1;int n=nums.size();
    vector<int>s(n);
        for(int i=0;i<nums.size();i++){ 
            s[i]=l;
            l*=nums[i];
        }
        for(int i=nums.size()-1;i>=0;i--){
            s[i]*=r;
            r*=nums[i];
        }return s;
    }
};