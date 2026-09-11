class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int>s;
        for(int i=0;i<nums.size();i++){
            s[nums[i]]++;
        }
        for(auto i:s){
            if(i.second>1)return i.first;
        }return 0;
    }
};