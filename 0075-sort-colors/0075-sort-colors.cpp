class Solution {
public:
    void sortColors(vector<int>& nums) {
        map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        int ind=0;
        for(auto const&[s,c]:mp){
            for(int i=0;i<c;i++){
                nums[ind++]=s;
            }
        }
    }
};