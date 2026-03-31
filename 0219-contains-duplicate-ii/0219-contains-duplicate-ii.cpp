class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {int j=0;
    unordered_set<int>st;
        for(int i=0;i<nums.size();i++){
              while(abs(i - j) > k){
                st.erase(nums[j]);
                j++;
              }
              if(st.count(nums[i]))return true;
              st.insert(nums[i]);}return false;
    }
};