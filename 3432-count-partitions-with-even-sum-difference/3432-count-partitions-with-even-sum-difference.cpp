class Solution {
public:
    int countPartitions(vector<int>& nums) {
       long long t=accumulate(nums.begin(),nums.end(),0LL);
       long long le=0;
       int cnt=0;
        for(int i=0;i<nums.size()-1;i++){le+=nums[i];
           if(((le-(t-le))&1)==0) cnt++;
        }return cnt;
    }
};