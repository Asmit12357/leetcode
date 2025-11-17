class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {int b=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                if(b!=-1 && i-b-1<k){return false;}
                b=i;}
            
            }return true;
            
    }
};